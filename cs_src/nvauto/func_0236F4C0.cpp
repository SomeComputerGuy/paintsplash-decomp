#include "paintsplash.h"
#include "Class_0236F524.h"
#include "g_globals.h"

static void func_0236F4C0(Class_0236F524* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0236F4C0, void, arg0, farg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x98, (s32)arg0->field_0xC0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xA4, (s32)arg0->field_0x74.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x9C, (s32)arg0->field_0xC4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xA0, (s32)arg0->field_0x70.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xB0, (s32)arg0->field_0x80.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x8C, (s32)arg0->field_0xB4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x94, (s32)arg0->field_0xBC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xAC, (s32)arg0->field_0x7C.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x84, g_1003AA50.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x88, farg0);
    gabi::store<s32>(gabi::ea(arg0) + 0xA8, (s32)arg0->field_0x78.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x90, (s32)arg0->field_0xB8.get());
}

VERIFY(0x0236F4C0, func_0236F4C0);
