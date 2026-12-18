#include "paintsplash.h"

static void func_022E3C3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E3C3C, void, arg0, arg1);
    s32 temp_r31;
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;

    temp_r31 = gabi::call<s32>(0x022EB010);
    if ((s32)gabi::load<u8>(arg1 + 0xC1B) == 0) {
        gabi::call<void>(0x02260B04, temp_r31, arg1);
        gabi::call<void>(0x022634A0, arg1, 0, (f32)gabi::cpu->f[1].ps0);
    }
    temp_r12 = gabi::load<u32>(arg1 + 0xB34);
    if (temp_r12 >= 1) {
        if (temp_r12 != 1) {
            return;
        }
        callRet0 = gabi::call<s32>(0x022E3C08, arg1, temp_r31);
        if (callRet0 == 0) {
            gabi::store<u32>(arg1 + 0xB34, 2u);
        }
    } else {
        callRet1 = gabi::call<s32>(0x022E3C08, arg1, temp_r31);
        if (callRet1 != 0) {
            gabi::store<u32>(arg1 + 0xB34, 1u);
        }
    }
}

VERIFY(0x022E3C3C, func_022E3C3C);
