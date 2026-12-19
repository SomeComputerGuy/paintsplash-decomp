#include "paintsplash.h"
#include "Class_025ECA60.h"
#include "g_globals.h"

static void func_025ECA60(Class_025ECA60* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025ECA60, void, arg0, arg1);
    f32 temp_f0;

    gabi::store<s32>(gabi::ea(arg0) + 0xAC, arg1);
    temp_f0 = g_1008A748.get();
    gabi::store<s8>(gabi::ea(arg0) + 0xB0, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x1A08, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0x101, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x1A0C, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0xB1, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x1A10, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1928, gabi::call<s32>(0x025E1B7C));
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0xC4), gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), gabi::load<s32>(0x1008AB14 + (s32)arg0->field_0xAC.get() * 0x30), 0));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::call<s32>(0x025E3390));
    gabi::store<s32>(gabi::ea(arg0) + 0x19F8, 1);
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x94), gabi::ea(arg0));
}

VERIFY(0x025ECA60, func_025ECA60);
