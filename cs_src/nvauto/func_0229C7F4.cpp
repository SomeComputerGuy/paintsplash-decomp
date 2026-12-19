#include "paintsplash.h"
#include "Class_0229C7F4.h"
#include "g_globals.h"

struct Frame_0229C7F4 {
    u8 sp8[0x10];
};

static void func_0229C7F4(Class_0229C7F4* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0229C7F4, void, arg0, arg1, farg0);
    gabi::Local<Frame_0229C7F4> frame;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 var_f30;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x02263F38, arg1, 0x1002C54C);
    if (callRet0 != 0) {
        temp_f12 = arg0->field_0x24.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x24, gabi::fmadds(gabi::fsubs_ppc(g_100B4C44.get(), temp_f12), gabi::fmuls_ppc(g_1002C548.get(), farg0), temp_f12));
        gabi::call<void>(0x0229C51C, (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0), arg1);
        var_f30 = gabi::call<f32>(0x0225C4F4, arg1);
        if ((s32)arg0->field_0x3C.get() == 0) {
        } else {
            goto block_4;
        }
    } else {
        temp_f12_2 = arg0->field_0x24.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x24, gabi::fmadds(gabi::fsubs_ppc(g_100B4C40.get(), temp_f12_2), gabi::fmuls_ppc(g_1002C548.get(), farg0), temp_f12_2));
        gabi::call<void>(0x0229C51C, (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0), arg1);
        var_f30 = gabi::call<f32>(0x0225C4F4, arg1);
        if ((s32)arg0->field_0x3C.get() != 0) {
block_4:
            if (gabi::load<u32>((u32)(s32)arg0->field_0x3C.get() + 8) == arg0->field_0x40.get()) {
                gabi::call<void>(0x0222AEFC, (s32)(u32)(s32)arg0->field_0x3C.get(), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x0222B24C, (s32)arg0->field_0x3C.get(), g_1002BD20.get(), var_f30, g_1002BD20.get());
            }
        }
    }
    callRet1 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        gabi::call<void>(0x0225CD1C, callRet2, (s32)gabi::ea(frame.get()->sp8));
        callRet3 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x50);
        gabi::call<void>(0x022631FC, callRet3, var_f30);
    }
    temp_r3 = arg0->field_0x44.get();
    if (temp_r3 != 0u && gabi::load<u32>(temp_r3 + 8) == arg0->field_0x48.get()) {
        gabi::call<void>(0x0222AEFC, (s32)temp_r3, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x0222B24C, (s32)arg0->field_0x44.get(), g_1002BD20.get(), var_f30, g_1002BD20.get());
    }
}

VERIFY(0x0229C7F4, func_0229C7F4);
