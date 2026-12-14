// -----------------------------------------------------------
// There is a spaceship waiting on launchpad. In order 
// to fuel it you are assigned to do some work.
// 
// Your task is to compose simple packet for a protocol.
// In other words you should populate a byte array with 
// data in order determined by a specification.
// 
// Fields:
// 
// Start flag		ID number		State		Scenario mask						Volume				Status			End flag		CRC
// 1 byte			4 bytes			2 bytes		12 bytes							6 bytes				4 bytes			1 byte			1 byte
// HEX				HEX ASCII		HEX ASCII	HEX ASCII							DEC ASCII			HEX ASCII		HEX				HEX
// 0x2				"0000"..."FFFF"	"00"..."7F"	"000000000000"..."FFFFFFFFFFFF"	"000000"..."999999"	"00FF"..."FFFF"		0x3				0..FF
// 
// Flag fields used to identify start and end of message are constant:
// Start flag = 0x2
// End flag = 0x3
// Function return value is:
// Success : 1
// Failure : -1
// Function should return failure (-1) if data was out of range specified in table.
// If function returns failure (-1) no data should be written to the passed pointer.
// 
// Note:
// CRC is calculated only considering data between Start and End flags.
// To calculate CRC you should use provided function (already implemented):
// 
// unsigned char crc8(const unsigned char *pc_block, unsigned int len);
// /* 
// const unsigned char *pc_block - const pointer at the beginning of array crc is calculated for.
// unsigned int len - amount of bytes to calculate crc for, starting from pc_block pointer.
// */
// -----------------------------------------------------------

#include <stddef.h>   // size_t, NULL

unsigned char crc8(const unsigned char *pc_block, unsigned int len); 
/* this function is already implemented, use it */

static void write_hex_ascii(unsigned char *dst, unsigned long long value, size_t digits){
  static const char hex_chars[] = "0123456789ABCDEF";
  size_t i;
  
  for (i = digits; i > 0; i--){
    dst[i - 1] = (unsigned char)hex_chars[value & 0x0F];
    value >>= 4;
  }
}

static void write_dec_ascii(unsigned char *dst, unsigned int value, size_t digits){
  size_t i;
  
  for (i = digits; i > 0; i--){
    dst[i - 1] = (unsigned char)('0' + (value % 10));
    value /= 10;
  }
}


int compose_packet(unsigned char *packet, unsigned int id_number, unsigned char state,
                   unsigned long long int scenario_mask, unsigned int volume, unsigned int status){
   /* return -1; if failure (out of range) */
   /* return  1; if success */
  if (packet == NULL) return -1;
  if (id_number > 0xFFFFU) return -1;
  if (state > 0x7FU) return -1;
  if (scenario_mask > 0xFFFFFFFFFFFFULL) return -1;
  if (volume > 999999U) return -1;
  if (status < 0x00FFU || status > 0xFFFFU) return -1;
  
  packet[0] = 0x02;
  write_hex_ascii(packet + 1, id_number, 4);
  write_hex_ascii(packet + 5, state, 2);
  write_hex_ascii(packet + 7, scenario_mask, 12);
  write_dec_ascii(packet + 19, volume, 6);
  write_hex_ascii(packet + 25, status, 4);
  packet[29] = 0x03;
  packet[30] = crc8(packet + 1, 28);
  
  return 1;  
}

// -----------------------------------------------------------
// License
// Tasks are the property of Codewars (https://www.codewars.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).
// 
// Copyright (C) 2026 Vladimir Rukavishnikov
// 
// This file is part of the HungryVovka/Codewars-C
// (https://github.com/HungryVovka/Codewars-C)
// 
// License is GNU General Public License v3.0
// (https://github.com/HungryVovka/Codewars-C/blob/main/LICENSE)
// 
// You should have received a copy of the GNU General Public License v3.0
// along with this code. If not, see http://www.gnu.org/licenses/
// -----------------------------------------------------------