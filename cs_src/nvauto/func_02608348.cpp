#include "paintsplash.h"
#include "Class_02608348.h"
#include "g_globals.h"

static void func_02608348(Class_02608348* arg0)
{
    PAINTSPLASH_FUNC(0x02608348, void, arg0);
    gabi::call<s32>(0x026082C0, gabi::ea(arg0), (s32)arg0->field_0x10C.get());
    if ((s32)arg0->field_0x10C.get() != -1) {
        arg0->field_0x110 = arg0->field_0x110.get() + gabi::load<f32>(g_100B5F30.get() + 0x88);
    }
    gabi::call<s32>(0x02630AE4, gabi::ea(arg0) + 0x10);
}

VERIFY(0x02608348, func_02608348);
