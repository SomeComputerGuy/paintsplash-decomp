#include "paintsplash.h"

static void func_022F01E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F01E0, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x250), 0x100346a8u);
        gabi::call<void>(0x022F0174, arg0);
        if (arg0 != -0x114) {
            if (gabi::load<s32>((u32)(arg0 + 0x114)) != 0) {
                gabi::call<void>(0x02377884, gabi::load<s32>((u32)(arg0 + 0x114)));
            }
        }
        if (arg0 != -0x110) {
            if (gabi::load<s32>((u32)(arg0 + 0x110)) != 0) {
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x110)) + 0x2b4)) + 0x34)));
            }
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x022F01E0, func_022F01E0);
