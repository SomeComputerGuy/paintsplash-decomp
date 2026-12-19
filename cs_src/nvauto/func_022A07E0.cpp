#include "paintsplash.h"
#include "Class_022A07E0.h"
#include "g_globals.h"

static void func_022A07E0(Class_022A07E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A07E0, void, arg0, arg1);
    if (gabi::call<s32>(0x02263F38, arg1, 0x1002C838) != 0) {
        gabi::store<s8>(gabi::ea(arg0) + 0x19, (s8)1);
        gabi::store<f32>(gabi::ea(arg0) + 0x20, g_100B4B88.get());
    }
    arg0->field_0x44 = g_100B4BBC.get();
}

VERIFY(0x022A07E0, func_022A07E0);
