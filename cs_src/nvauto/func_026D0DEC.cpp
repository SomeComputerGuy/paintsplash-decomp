#include "paintsplash.h"

static void func_026D0DEC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0DEC, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0x026D0DBC, gabi::load<s32>(arg0), arg1);
    temp_r12 = gabi::load<u32>(arg0 + 4);
    if (temp_r12 != 0u && (s32)gabi::load<u8>(temp_r12) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r12 + 4) + 0xA4), temp_r12, arg1, temp_r3);
    }
}

VERIFY(0x026D0DEC, func_026D0DEC);
