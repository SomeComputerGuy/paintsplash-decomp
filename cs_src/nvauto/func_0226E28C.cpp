#include "paintsplash.h"

static void func_0226E28C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226E28C, void, arg0);
    if ((s32)gabi::load<u8>(arg0) != 0) {
        gabi::store<u8>(arg0, 0u);
        gabi::call<void>(0x02271100, arg0 + 4, 0);
        gabi::call<void>(0x02271230, arg0 + 4);
        gabi::call<void>(0x02271240, arg0 + 4);
        gabi::call<void>(0x021C7C20, (s32)gabi::cpu->r[3], 0);
    }
}

VERIFY(0x0226E28C, func_0226E28C);
