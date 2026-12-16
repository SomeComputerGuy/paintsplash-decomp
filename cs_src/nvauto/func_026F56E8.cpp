#include "paintsplash.h"

static void func_026F56E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F56E8, void, arg0, arg1);
    s32 temp_r3;

    gabi::store<s32>(arg0, arg1);
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x298) + 0x34), arg1) != 0) {
        temp_r3 = gabi::load<s32>(arg0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x298) + 0x3C), temp_r3);
    }
    gabi::store<s32>(gabi::load<s32>(arg0) + 0x29C, arg0);
}

VERIFY(0x026F56E8, func_026F56E8);
