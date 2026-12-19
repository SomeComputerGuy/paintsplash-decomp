#include "paintsplash.h"
#include "Class_0235A68C.h"
#include "g_globals.h"

static void func_0235A79C(Class_0235A68C* arg0)
{
    PAINTSPLASH_FUNC(0x0235A79C, void, arg0);
    f32 temp_f1;
    u32 temp_r0;
    u32 temp_r12;

    gabi::call<void>(0xC0004FE0, gabi::ea(arg0) + 0x3C);
    temp_r12 = gabi::load<u32>(arg0->field_0xD8.get()); temp_r0 = gabi::load<u32>(arg0->field_0xDC.get()); temp_f1 = g_10039768.get();
    gabi::call<void>(0xC0005190, temp_f1, temp_f1, (f32)(f64)temp_r12, (f32)(f64)temp_r0, temp_f1, g_10039778.get());
    gabi::call<void>(0xC00050F0, 0, 0, (s32)gabi::load<u32>(arg0->field_0xD8.get()), (s32)gabi::load<u32>(arg0->field_0xDC.get()));
}

VERIFY(0x0235A79C, func_0235A79C);
