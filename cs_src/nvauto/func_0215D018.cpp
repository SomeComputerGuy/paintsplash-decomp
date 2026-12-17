#include "paintsplash.h"

static void func_0215D018(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215D018, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<s32>(0x021525C8, arg0);
        if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0) != 0) {
            gabi::call<s32>(0x02133EEC, arg0);
            gabi::call<s32>(0x02133218, arg0, 0, 0, 0);
        }
    }
}

VERIFY(0x0215D018, func_0215D018);
