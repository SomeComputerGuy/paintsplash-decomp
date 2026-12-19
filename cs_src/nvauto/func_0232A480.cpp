#include "paintsplash.h"
#include "Class_0232A480.h"
#include "g_globals.h"

static void func_0232A480(Class_0232A480* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0232A480, void, arg0, farg0);
    f32 temp_f12;

    gabi::call<s32>(0x02326FB8, gabi::ea(arg0));
    temp_f12 = arg0->field_0xBCC.get();
    if (!(temp_f12 < g_10038010.get())) {
        arg0->field_0xBCC = temp_f12 - gabi::load<f32>(g_100B5F30.get() + 0x88);
    }
    gabi::call<s32>(0x02326B0C, gabi::ea(arg0));
    arg0->field_0x354 = farg0;
    gabi::call<s32>(0x02329C90, gabi::ea(arg0), 1);
    gabi::call<s32>(0x023295D0, gabi::ea(arg0));
    gabi::call<s32>(0x023273B8, gabi::ea(arg0));
    gabi::call<s32>(0x02329630, gabi::ea(arg0));
    gabi::call<s32>(0x0232A278, gabi::ea(arg0));
    gabi::call<s32>(0x0232680C, gabi::ea(arg0), 0x10038164);
}

VERIFY(0x0232A480, func_0232A480);
