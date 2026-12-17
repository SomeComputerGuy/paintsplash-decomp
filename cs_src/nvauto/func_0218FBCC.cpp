#include "paintsplash.h"

static void func_0218FBCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218FBCC, void, arg0);
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0x1D10);
    if (temp_r0 >= 1 && temp_r0 <= 5) {
        gabi::store<s32>(arg0 + 0x1D0C, gabi::call<s32>(0x0218EDC4, gabi::call<s32>(0x0218B138, arg0), (s32)gabi::load<u32>(arg0 + 0x1D10)));
        gabi::store<s32>(arg0 + 0x1D18, gabi::call<s32>(0x0218FBC4));
        gabi::call<s32>(0x0274DF3C, arg0 + 0x1F28, 3);
        gabi::store<s8>(arg0 + 0x1D08, (s8)1);
        gabi::store<s8>(arg0 + 0x1D09, (s8)1);
    }
}

VERIFY(0x0218FBCC, func_0218FBCC);
