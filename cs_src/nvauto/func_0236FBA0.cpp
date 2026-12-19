#include "paintsplash.h"
#include "Class_0236FBA0.h"
#include "g_globals.h"

static void func_0236FBA0(Class_0236FBA0* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0236FBA0, void, arg0, farg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x74, (s32)arg0->field_0xB4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x6C, (s32)arg0->field_0xAC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x84, (s32)arg0->field_0x3C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x70, (s32)arg0->field_0xB0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x7C, (s32)arg0->field_0xBC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x8C, (s32)arg0->field_0x44.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x78, (s32)arg0->field_0xB8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x80, (s32)arg0->field_0x38.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x88, (s32)arg0->field_0x40.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x94, (s32)arg0->field_0x4C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x90, (s32)arg0->field_0x48.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x64, (s32)arg0->field_0xA4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x98, (s32)arg0->field_0x50.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x68, (s32)arg0->field_0xA8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x60, (s32)arg0->field_0xA0.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x58, g_1003AC0C.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x5C, farg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x9C, (s32)arg0->field_0x54.get());
}

VERIFY(0x0236FBA0, func_0236FBA0);
