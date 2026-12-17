#include "paintsplash.h"

static void func_020FBA7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FBA7C, void, arg0, arg1);
    if (arg0 != 0) {
        if (gabi::load<u32>(arg0) > 0xB && gabi::load<s32>(arg0 + 4) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u));
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x020FBA7C, func_020FBA7C);
