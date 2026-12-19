#include "paintsplash.h"
#include "Class_023213E0.h"
#include "g_globals.h"

static void func_023213E0(Class_023213E0* arg0)
{
    PAINTSPLASH_FUNC(0x023213E0, void, arg0);
    f32 temp_f1;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;

    callRet0 = gabi::call<f32>(0x02260AEC, gabi::ea(arg0));
    gabi::store<f32>(gabi::ea(arg0) + 0xAF4, callRet0);
    callRet1 = gabi::call<f32>(0x02260AFC, gabi::ea(arg0));
    gabi::store<f32>(gabi::ea(arg0) + 0xAFC, callRet1);
    temp_f1 = gabi::call<f32>(0x02260AF4, gabi::ea(arg0));
    gabi::store<f32>(gabi::ea(arg0) + 0xAF8, temp_f1); gabi::store<f32>(gabi::ea(arg0) + 0xB04, temp_f1);
    gabi::store<f32>(gabi::ea(arg0) + 0xB00, arg0->field_0xAF4_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xB08, arg0->field_0xAFC_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xB0C, arg0->field_0xAF4_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xB14, arg0->field_0xAFC_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xB10, arg0->field_0xAF8_f32.get());
    callRet2 = gabi::call<f32>(0x02260AF4, gabi::ea(arg0));
    gabi::store<f32>(gabi::ea(arg0) + 0xB1C, callRet2);
    gabi::store<f32>(gabi::ea(arg0) + 0xB20, g_1003773C.get());
}

VERIFY(0x023213E0, func_023213E0);
