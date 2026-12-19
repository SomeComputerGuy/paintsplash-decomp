#include "paintsplash.h"
#include "Class_02130498.h"
#include "g_globals.h"

static void func_02130498(Class_02130498* arg0)
{
    PAINTSPLASH_FUNC(0x02130498, void, arg0);
    f32 temp_f0;

    temp_f0 = g_1001751C.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x40, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x6C, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0x76, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x68, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0x75, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x5C, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0x74, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x58, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x70, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x54, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x44, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x50, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x38, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x4C, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x48, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x78, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0);
}

VERIFY(0x02130498, func_02130498);
