#include "paintsplash.h"
#include "Class_021222AC.h"
#include "g_globals.h"

static void func_021222AC(Class_021222AC* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021222AC, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x021227B4, gabi::ea(arg0));
    if ((s32)gabi::load<u8>(arg0->field_0x18.get() + 0x131D) != 0) {
        gabi::call<void>(0x0217C2B4, gabi::load<s32>(g_100B5F44.get() + 0x34), (f32)(f64)arg1, (f32)(f64)arg2, (f32)(f64)arg3);
    }
}

VERIFY(0x021222AC, func_021222AC);
