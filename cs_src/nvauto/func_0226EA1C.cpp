#include "paintsplash.h"

static void func_0226EA1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226EA1C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<void>(0x0226E9A8, arg0);
        if (arg0 != -4 && gabi::load<s32>((u32)(arg0 + 4)) != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x2b4)) + 0x34)));
        }
        if (arg0 != 0) {
            if (gabi::load<s32>((u32)arg0) != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x2b4)) + 0x34)));
            }
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0226EA1C, func_0226EA1C);
