#ifndef TWO_BYTES_IS_SET

#define UPPER_BYTE 1
#define LOWER_BYTE 0

typedef union {
	unsigned int uint_value;
	unsigned char uchar_value[2];
} TwoBytes;

#define TWO_BYTES_IS_SET

#endif 
