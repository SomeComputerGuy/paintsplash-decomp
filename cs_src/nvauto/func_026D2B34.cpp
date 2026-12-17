#include "paintsplash.h"

static void func_026D2B34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D2B34, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0);
    if (temp_r3 != 0) {
        gabi::call<void>(0x026D2B20, temp_r3);
        gabi::store<s32>(arg0, 0);
    }
    gabi::store<s8>(arg0 + 9, (s8)0); gabi::store<s8>(arg0 + 8, (s8)0x2F);
}

VERIFY(0x026D2B34, func_026D2B34);
