#include "paintsplash.h"
#include "Class_02307890.h"
#include "g_globals.h"

static void func_02307890(Class_02307890* arg0)
{
    PAINTSPLASH_FUNC(0x02307890, void, arg0);
    if ((s32)arg0->field_0x2C.get() != 0) {
        gabi::call<s32>(0x0230CB8C, gabi::call<s32>(0x02306AC4, gabi::ea(arg0)));
    }
    gabi::store<f32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x2C, g_10035D48.get());
    gabi::call<s32>(0x022FC0B0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)));
    gabi::call<s32>(0x0230C0B4, gabi::call<s32>(0x02306AC4, gabi::ea(arg0)));
}

VERIFY(0x02307890, func_02307890);
