#ifndef _MSL_C_DECIMAL_H
#define _MSL_C_DECIMAL_H

#include "types.h"

#define SIGDIGLEN 36

typedef struct decimal {
	char sign;
	char exponentAlignment;
	s16 exp;
	struct {
		u8 length;
		u8 text[36];
		u8 digitAlignment;
	} sig;
} decimal;

typedef struct decform {
	char style;
	char digitsAlignment;
	s16 digits;
} decform;

void __ull2dec(decimal*, u64);
void __timesdec(decimal*, const decimal*, const decimal*);
void __str2dec(decimal*, const char*, s16);
void __two_exp(decimal*, s32);
BOOL __equals_dec(const decimal*, const decimal*);
BOOL __less_dec(const decimal*, const decimal*);
void __minus_dec(decimal*, const decimal*, const decimal*);
void __num2dec_internal(decimal*, f64);
void __num2dec(const decform*, f64, decimal*);
f64 __dec2num(const decimal*);

#endif
