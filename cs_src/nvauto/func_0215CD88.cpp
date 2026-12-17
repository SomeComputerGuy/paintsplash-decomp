#include "paintsplash.h"

static void func_0215CD88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215CD88, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<s32>(0x021525C8, arg0);
        if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0) != 0) {
            if (gabi::load<u32>(arg0 + 0x270) == 1) {
                gabi::call<s32>(0x0215CB74, arg0);
            }
            gabi::call<s32>(0x02133EEC, arg0);
            gabi::call<s32>(0x02133218, arg0, 0, 0, 0);
        }
    }
}

VERIFY(0x0215CD88, func_0215CD88);
