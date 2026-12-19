#include "paintsplash.h"
#include "Class_025F4928.h"
#include "g_globals.h"

static void func_025F1E30(Class_025F4928* arg0)
{
    PAINTSPLASH_FUNC(0x025F1E30, void, arg0);
    f32 temp_f0;

    if (gabi::call<s32>(0x025A2B84) != 0) {
        temp_f0 = g_1008BB64.get();
        gabi::store<s8>(gabi::ea(arg0) + 0x104, (s8)0);
        gabi::store<s8>(gabi::ea(arg0) + 0xF8, (s8)1);
        gabi::store<f32>(gabi::ea(arg0) + 0xFC, temp_f0);
        gabi::store<s32>(gabi::ea(arg0) + 0x100, 0);
        gabi::store<f32>(gabi::ea(arg0) + 0x108, temp_f0);
    }
}

VERIFY(0x025F1E30, func_025F1E30);
