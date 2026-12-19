#include "paintsplash.h"
#include "Class_021345B8.h"
#include "g_globals.h"

static void func_021345B8(Class_021345B8* arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x021345B8, void, arg0, farg0, farg1);
    f32 temp_f31;
    f32 callRet0;
    f32 callRet1;

    gabi::call<void>(0x02134378, gabi::ea(arg0));
    temp_f31 = g_10017C08.get();
    callRet0 = gabi::call<f32>(0x024137F0, farg0, temp_f31, farg1, arg0->field_0x30_f32.get(), temp_f31, arg0->field_0x38_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x84, callRet0);
    callRet1 = gabi::call<f32>(0x024137F0, farg0, temp_f31, farg1, arg0->field_0x3C_f32.get(), temp_f31, arg0->field_0x44_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x88, callRet1);
}

VERIFY(0x021345B8, func_021345B8);
