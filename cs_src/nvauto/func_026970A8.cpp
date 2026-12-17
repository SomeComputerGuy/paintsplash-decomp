#include "paintsplash.h"

static void func_026970A8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026970A8, void, arg0, arg1, arg2);
    if ((s32)gabi::load<u8>(arg0 + 0x10) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0x1C), arg0);
    }
    gabi::store<s32>(arg0 + 0x14, arg1);
    gabi::store<s32>(arg0 + 0x1C, arg2);
    gabi::store<u8>(arg0 + 0x10, 1u);
    gabi::store<s32>(arg0 + 0x18, arg1);
}

VERIFY(0x026970A8, func_026970A8);
