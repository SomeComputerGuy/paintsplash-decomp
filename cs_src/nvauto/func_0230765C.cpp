#include "paintsplash.h"

static void func_0230765C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230765C, void, arg0);
    u32 temp_r3;
    s32 callRet0;

    if (gabi::load<u32>(arg0 + 0xC) <= 1) {
        callRet0 = gabi::call<s32>(0x02306AC4, arg0);
        temp_r3 = gabi::load<u32>(callRet0 + 0x54);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x74), temp_r3, 0, gabi::load<f32>(0x10035BC8u));
        }
    }
}

VERIFY(0x0230765C, func_0230765C);
