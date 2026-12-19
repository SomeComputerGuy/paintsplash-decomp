#include "paintsplash.h"
#include "Class_02273394.h"
#include "g_globals.h"

static void func_02273394(Class_02273394* arg0)
{
    PAINTSPLASH_FUNC(0x02273394, void, arg0);
    f32 temp_f31;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    u32 temp_r28;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r30 = gabi::call<s32>(0x0220B818);
    if ((s32)arg0->field_0xC.get() == 0) {
        callRet0 = gabi::call<s32>(0x022872B4, (s32)g_100B497C.get());
        gabi::store<s32>(gabi::ea(arg0) + 0xC, callRet0);
    }
    if ((s32)arg0->field_0x10.get() == 0) {
        callRet1 = gabi::call<s32>(0x022872B4, (s32)g_100B497C.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x10, callRet1);
    }
    temp_r28 = (u32)(gabi::ea(arg0) + 0x8074);
    if (gabi::load<s32>(gabi::ea(arg0) + 0x8074) == 0) {
        callRet2 = gabi::call<s32>(0x022872B4, (s32)g_100B497C.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x8074, callRet2);
    }
    if (gabi::load<s32>(temp_r28 + 4) == 0) {
        callRet3 = gabi::call<s32>(0x022872B4, (s32)g_100B497C.get());
        gabi::store<s32>(temp_r28 + 4, callRet3);
    }
    gabi::call<void>(0x02286D1C, (s32)arg0->field_0xC.get(), 3, 0);
    temp_f31 = g_1002ABF8.get(); temp_r29 = (s32)arg0->field_0xC.get();
    gabi::store<f32>(temp_r29 + 0x10, gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 8), temp_f31));
    gabi::store<f32>(temp_r29 + 0x14, gabi::load<f32>(temp_r30 + 0xC));
    gabi::call<void>(0x02286D1C, (s32)arg0->field_0x10.get(), 4, 0);
    temp_r29_2 = (s32)arg0->field_0x10.get();
    gabi::store<f32>(temp_r29_2 + 4, gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0x10), temp_f31));
    gabi::store<f32>(temp_r29_2 + 8, gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0x14), temp_f31));
    gabi::store<f32>(temp_r29_2 + 0xC, gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0x18), temp_f31));
    gabi::call<void>(0x02286D1C, gabi::load<s32>(gabi::ea(arg0) + 0x8074), 3, 0);
    gabi::call<void>(0x02286D1C, gabi::load<s32>(temp_r28 + 4), 3, 0);
    gabi::call<void>(0x02286C60, (s32)arg0->field_0xC.get(), gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 8), temp_f31), gabi::fmuls_ppc(gabi::load<f32>(temp_r30 + 0xC), temp_f31));
    gabi::call<void>(0x02286CAC, (s32)arg0->field_0x10.get(), gabi::load<f32>(temp_r29_2 + 4), gabi::load<f32>(temp_r29_2 + 8), gabi::load<f32>(temp_r29_2 + 0xC));
    gabi::call<void>(0x02273330, gabi::ea(arg0));
    arg0->field_0x14 = (s32)((s32)arg0->field_0xC.get());
}

VERIFY(0x02273394, func_02273394);
