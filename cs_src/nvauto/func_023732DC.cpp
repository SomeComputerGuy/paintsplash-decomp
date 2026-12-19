#include "paintsplash.h"
#include "Class_023732DC.h"
#include "g_globals.h"

static void func_023732DC(Class_023732DC* arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4)
{
    PAINTSPLASH_FUNC(0x023732DC, void, arg0, farg0, farg1, farg2, farg3, farg4);
    gabi::store<f32>(gabi::ea(arg0) + 0x68, farg2);
    gabi::store<f32>(gabi::ea(arg0) + 0x64, farg1);
    gabi::store<f32>(gabi::ea(arg0) + 0x60, farg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x80, (s32)arg0->field_0xA0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x84, (s32)arg0->field_0xA4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x78, (s32)arg0->field_0x98.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x7C, (s32)arg0->field_0x9C.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x6C, farg3);
    gabi::store<f32>(gabi::ea(arg0) + 0x90, arg0->field_0x68_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x8C, arg0->field_0x64_f32.get());
    arg0->field_0x74 = farg4;
    gabi::store<f32>(gabi::ea(arg0) + 0x88, arg0->field_0x60_f32.get());
    arg0->field_0x70 = g_1003AF3C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x94, arg0->field_0x6C_f32.get());
}

VERIFY(0x023732DC, func_023732DC);
