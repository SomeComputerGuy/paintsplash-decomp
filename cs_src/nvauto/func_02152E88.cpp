#include "paintsplash.h"
#include "Class_02152E88.h"

static void func_02152E88(Class_02152E88* arg0)
{
    PAINTSPLASH_FUNC(0x02152E88, void, arg0);
    s32 temp_r30;
    s32 temp_r30_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    if ((s32)arg0->field_0x1.get() != 0 && gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0)) != 0 && ((s32)arg0->field_0x458.get() | (s32)arg0->field_0x45C.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x458) != 0) {
        gabi::call<void>(0x02133720, gabi::ea(arg0));
        gabi::call<void>(0x02133910, gabi::ea(arg0));
        temp_r30 = (s32)arg0->field_0x480.get();
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x458);
        temp_r30_2 = gabi::call<s32>(0x02134AD0, callRet0);
        if (temp_r30 < 0) {
            gabi::call<void>(0x02162640, temp_r30_2, gabi::ea(arg0), 0);
            return;
        }
        callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x470);
        callRet2 = gabi::call<s32>(0x02134D2C, callRet1);
        callRet3 = gabi::call<s32>(0x02414A40, callRet2 + 0x530);
        callRet4 = gabi::call<s32>(0x02134AD0, callRet3);
        callRet5 = gabi::call<s32>(0x02160044, callRet4, (s32)arg0->field_0x480.get());
        gabi::call<void>(0x02162DC4, temp_r30_2, gabi::ea(arg0), callRet5);
    }
}

VERIFY(0x02152E88, func_02152E88);
