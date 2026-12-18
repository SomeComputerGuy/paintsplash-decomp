#include "paintsplash.h"

static void func_023901C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023901C4, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x24), 0x1003da00u);
        gabi::call<void>(0x02390174, gabi::load<s32>((u32)(arg0 + 0x28)), 3);
        if (gabi::load<s32>((u32)(arg0 + 0x48)) != 0) {
            gabi::call<void>(0x02383224, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x48)));
            gabi::store<u32>((u32)(arg0 + 0x48), 0u);
        }
        gabi::call<void>(0x02383A64, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x34)));
        gabi::call<void>(0x02383A64, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x2c)));
        gabi::call<void>(0x02383A64, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x30)));
        if (arg0 != -0xc) {
            gabi::call<void>(0x024140A0, gabi::load<s32>((u32)(arg0 + 0xc)));
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x023901C4, func_023901C4);
