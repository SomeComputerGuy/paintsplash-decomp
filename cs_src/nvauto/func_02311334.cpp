#include "paintsplash.h"

static void func_02311334(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02311334, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02306A78, arg0);
    temp_r30 = gabi::load<s32>(callRet0 + 0x50);
    if (temp_r30 != 0) {
        callRet1 = gabi::call<s32>(0x022F1870, temp_r30);
        if (callRet1 != 0) {
            temp_r31 = gabi::load<s32>(0x100B5EC8u);
            callRet2 = gabi::call<s32>(0x02385674, temp_r31, 0x10036930);
            if ((gabi::load<s32>(temp_r31 + 0x108) ^ callRet2) != 0) {
                gabi::call<void>(0x022F06D0, temp_r30);
            }
            goto block_4;
        }
    } else {
block_4:
        gabi::call<void>(0x02608E54, gabi::load<s32>(0x100B5F78u) + 0x340, 8, 1, gabi::load<f32>(0x1003689Cu));
        gabi::call<void>(0x02306A68, arg0, 3);
    }
}

VERIFY(0x02311334, func_02311334);
