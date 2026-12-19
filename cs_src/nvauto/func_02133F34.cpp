#include "paintsplash.h"
#include "Class_02133F34.h"
#include "g_globals.h"

static void func_02133F34(Class_02133F34* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02133F34, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x124, 1);
    gabi::store<s8>(gabi::ea(arg0) + 0x128, (s8)1);
    gabi::store<s32>(gabi::ea(arg0) + 0x120, (s32)arg0->field_0x120.get() & ~0x160);
    gabi::store<f32>(gabi::ea(arg0) + 0x1D8, (f32)(f64)arg1 / g_100D5A50.get());
}

VERIFY(0x02133F34, func_02133F34);
