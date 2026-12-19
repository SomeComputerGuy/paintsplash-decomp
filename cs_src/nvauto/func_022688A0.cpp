#include "paintsplash.h"
#include "Class_022688A0.h"

struct Frame_022688A0 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_022688A0(Class_022688A0* arg0)
{
    PAINTSPLASH_FUNC(0x022688A0, void, arg0);
    gabi::Local<Frame_022688A0> frame;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r31_4;
    s32 temp_r4;
    u8 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r31 = (u8)(arg0->field_0x520.get() >> 0x15 & 1 ^ 1);
    callRet0 = gabi::call<s32>(0x0226FCE0, gabi::ea(arg0) + 0x67C);
    if (callRet0 == 0) {
        callRet1 = gabi::call<s32>(0x0225BB58, gabi::ea(arg0));
        gabi::call<void>(0x0226FA24, gabi::ea(arg0) + 0x67C, callRet1, 0, 0);
    }
    if ((s32)temp_r31 == 0) {
        gabi::call<void>(0x02271230, gabi::ea(arg0) + 0x67C);
    }
    temp_r31_2 = (s32)arg0->field_0x940.get();
    if (temp_r31_2 != 0) {
        callRet2 = gabi::call<s32>(0x0225BB58, gabi::ea(arg0));
        gabi::call<void>(0x0226E188, temp_r31_2, callRet2, 0, 0);
    }
    temp_r31_3 = (s32)arg0->field_0x944.get();
    if (temp_r31_3 != 0) {
        callRet3 = gabi::call<s32>(0x0225BB58, gabi::ea(arg0));
        gabi::call<void>(0x02259AB4, temp_r31_3, callRet3, 0, 0);
    }
    temp_r31_4 = (s32)arg0->field_0x948.get();
    if (temp_r31_4 != 0) {
        callRet4 = gabi::call<s32>(0x0225BB58, gabi::ea(arg0));
        gabi::call<void>(0x02272370, temp_r31_4, callRet4, 0, 0);
    }
    if (arg0->field_0x528.get() >> 6 & 1) {
        gabi::store<s8>(gabi::ea(frame.get()->spC), (s8)1); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0x1002A508);
        gabi::call<void>(0x02261E74, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1);
    }
    gabi::call<void>(0x02268634, gabi::ea(arg0));
    gabi::call<void>(0x0225C4EC, gabi::ea(arg0));
    gabi::call<void>(0x022634A0, gabi::ea(arg0), 1, (f32)gabi::cpu->f[1].ps0);
    temp_r4 = (s32)arg0->field_0x4E8.get();
    if (temp_r4 >= 0) {
        gabi::call<void>(0x0226864C, gabi::ea(arg0), temp_r4);
        gabi::call<void>(0x0225DFE4, gabi::ea(arg0));
        gabi::call<void>(0x0225C1D8, gabi::ea(arg0));
        return;
    }
    gabi::call<void>(0x02268898, gabi::ea(arg0));
    gabi::call<void>(0x0225DFE4, gabi::ea(arg0));
    gabi::call<void>(0x0225C1D8, gabi::ea(arg0));
}

VERIFY(0x022688A0, func_022688A0);
