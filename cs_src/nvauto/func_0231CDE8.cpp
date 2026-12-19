#include "paintsplash.h"
#include "Class_0231D158.h"
#include "g_globals.h"

static void func_0231CDE8(Class_0231D158* arg0)
{
    PAINTSPLASH_FUNC(0x0231CDE8, void, arg0);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    s32 callRet0;
    f32 callRet1;
    f32 callRet2;

    callRet0 = gabi::call<s32>(0x0231CDE0, gabi::ea(arg0));
    if ((s32)gabi::load<u8>(callRet0 + 0xD5) == 0) {
        gabi::call<void>(0x02264DF4, gabi::ea(arg0));
        temp_f1 = gabi::call<f32>(0x02413A18, (f32)gabi::cpu->f[1].ps0);
        if ((s32)arg0->field_0xD1C.get() & 0x10) {
            temp_f1_2 = arg0->field_0xA08.get();
            gabi::store<f32>(gabi::ea(arg0) + 0xA0C, temp_f1_2);
            callRet1 = gabi::call<f32>(0x02413A18, temp_f1_2);
            gabi::store<f32>(gabi::ea(arg0) + 0xA0C, callRet1);
            temp_f31 = g_1003773C.get(); temp_f30 = g_10037740.get();
            gabi::store<f32>(gabi::ea(arg0) + 0x98C, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x9A0, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x998, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x994, temp_f31);
            gabi::call<void>(0x02413868, gabi::ea(arg0) + 0x98C, gabi::ea(arg0) + 0x994, temp_f30, arg0->field_0x354.get());
            temp_f29 = gabi::fadds_ppc(arg0->field_0x354.get(), g_10037870.get());
            gabi::call<f32>(0x02413A18, temp_f29);
            gabi::call<void>(0x02413868, gabi::ea(arg0) + 0x998, gabi::ea(arg0) + 0x9A0, temp_f30, temp_f29);
            gabi::store<f32>(gabi::ea(arg0) + 0x9A4, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x9AC, temp_f31);
            gabi::call<void>(0x02413868, gabi::ea(arg0) + 0x9A4, gabi::ea(arg0) + 0x9AC, temp_f30, arg0->field_0xA0C.get());
            return;
        }
        temp_f1_3 = gabi::fmuls_ppc(gabi::fadds_ppc(arg0->field_0x354.get(), temp_f1), g_10037778.get());
        gabi::store<f32>(gabi::ea(arg0) + 0xA0C, temp_f1_3);
        callRet2 = gabi::call<f32>(0x02413A18, temp_f1_3);
        gabi::store<f32>(gabi::ea(arg0) + 0xA0C, callRet2);
        temp_f31_2 = g_1003773C.get(); temp_f30_2 = g_10037740.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x98C, temp_f31_2); gabi::store<f32>(gabi::ea(arg0) + 0x9A0, temp_f31_2); gabi::store<f32>(gabi::ea(arg0) + 0x998, temp_f31_2); gabi::store<f32>(gabi::ea(arg0) + 0x994, temp_f31_2);
        gabi::call<void>(0x02413868, gabi::ea(arg0) + 0x98C, gabi::ea(arg0) + 0x994, temp_f30_2, arg0->field_0x354.get());
        temp_f29_2 = gabi::fadds_ppc(arg0->field_0x354.get(), g_10037870.get());
        gabi::call<f32>(0x02413A18, temp_f29_2);
        gabi::call<void>(0x02413868, gabi::ea(arg0) + 0x998, gabi::ea(arg0) + 0x9A0, temp_f30_2, temp_f29_2);
        gabi::store<f32>(gabi::ea(arg0) + 0x9A4, temp_f31_2); gabi::store<f32>(gabi::ea(arg0) + 0x9AC, temp_f31_2);
        gabi::call<void>(0x02413868, gabi::ea(arg0) + 0x9A4, gabi::ea(arg0) + 0x9AC, temp_f30_2, arg0->field_0xA0C.get());
    }
}

VERIFY(0x0231CDE8, func_0231CDE8);
