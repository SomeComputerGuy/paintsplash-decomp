#include "paintsplash.h"

static void func_0230EF40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230EF40, void, arg0);
    f32 temp_f0;
    s32 temp_r29;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        gabi::call<void>(0x0225A598, temp_r3);
        gabi::call<void>(0x021C7AC0, (s32)gabi::cpu->r[3], 0, 0x100, 0);
        gabi::call<void>(0x02261F0C, temp_r3, 0x44);
        callRet0 = gabi::call<s32>(0x02306A78, arg0);
        gabi::call<void>(0x022639C4, temp_r3, gabi::load<s32>(callRet0 + 0xC));
        gabi::call<void>(0x0225D57C, temp_r3);
        temp_r29 = gabi::call<s32>(0x02306A94, arg0);
        callRet1 = gabi::call<s32>(0x02306A94, arg0);
        gabi::call<void>(0x0225CDF0, temp_r3, gabi::load<f32>(0x10036548u), gabi::load<f32>(temp_r29 + 0x1F0), gabi::load<f32>(callRet1 + 0x1F4));
        gabi::call<void>(0x0225797C, temp_r3, gabi::load<f32>(0x1003654Cu));
        gabi::call<void>(0x022634A0, temp_r3, 0, (f32)gabi::cpu->f[1].ps0);
        gabi::call<void>(0x02306AC4, arg0);
        gabi::call<void>(0x0230C8B0, (s32)gabi::cpu->r[3]);
        callRet2 = gabi::call<s32>(0x02306A94, arg0);
        temp_f0 = gabi::load<f32>(callRet2 + 0x1FC);
        gabi::store<s32>(arg0 + 0xC, 0); gabi::store<f32>(arg0 + 0x10, temp_f0);
    }
}

VERIFY(0x0230EF40, func_0230EF40);
