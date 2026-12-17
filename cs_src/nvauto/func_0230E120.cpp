#include "paintsplash.h"

static void func_0230E120(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230E120, void, arg0);
    s32 temp_r3;
    f32 callRet0;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        callRet0 = gabi::call<f32>(0x022642B8, temp_r3, 0);
        if (!(callRet0 < gabi::load<f32>(0x1003638Cu))) {
            gabi::call<void>(0x02264584, temp_r3, 0, gabi::load<f32>(0x100362ECu));
            goto block_3;
        }
    } else {
block_3:
        gabi::store<s32>(arg0 + 0xC, 9);
    }
}

VERIFY(0x0230E120, func_0230E120);
