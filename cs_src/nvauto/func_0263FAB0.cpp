#include "paintsplash.h"
#include "Class_0263FAB0.h"
#include "g_globals.h"

static void func_0263FAB0(Class_0263FAB0* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263FAB0, void, arg0, farg0);
    f32 temp_f0;

    gabi::store<f32>(gabi::ea(arg0) + 0x5C, arg0->field_0x50_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x60, arg0->field_0x54_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x64, arg0->field_0x58_f32.get());
    temp_f0 = g_10093320.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x54, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x58, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x50, temp_f0);
    if ((s32)arg0->field_0x4B.get() == 0) {
        gabi::call<s32>(0x0263EED0, gabi::ea(arg0), gabi::ea(arg0) + 0x50, farg0);
    }
    gabi::call<s32>(0x0263F218, gabi::ea(arg0));
}

VERIFY(0x0263FAB0, func_0263FAB0);
