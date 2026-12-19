#include "paintsplash.h"
#include "Class_024B2B5C.h"
#include "g_globals.h"

static s32 func_024B2B5C(Class_024B2B5C* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024B2B5C, s32, arg0, arg1, arg2, farg0);
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 callRet0;

    temp_f29 = gabi::load<f32>(arg1); temp_f30 = arg0->field_0x0.get();
    temp_f28 = gabi::fadds_ppc(temp_f29, farg0); temp_f31 = gabi::load<f32>(arg2);
    gabi::call<void>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    temp_r31 = gabi::call<s32>(0x02156550, (s32)gabi::cpu->r[3], 0, 0, gabi::ea(arg0), arg1, arg2, 0, temp_f30, temp_f28, temp_f31, temp_f30, temp_f29, temp_f31);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024B2B5C, func_024B2B5C);
