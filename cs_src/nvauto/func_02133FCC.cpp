#include "paintsplash.h"
#include "Class_02133FCC.h"
#include "g_globals.h"

static void func_02133FCC(Class_02133FCC* arg0)
{
    PAINTSPLASH_FUNC(0x02133FCC, void, arg0);
    f32 temp_f0;

    gabi::store<s32>(gabi::ea(arg0) + 0x8C, 0);
    temp_f0 = g_10017C08.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x70, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x64, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x34, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x40, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x50, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x5C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x84, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x78, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x7C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x88, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x30, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x54, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x24, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x68, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x3C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x44, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x80, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x74, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x4C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x38, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x48, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x6C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x58, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x60, temp_f0);
}

VERIFY(0x02133FCC, func_02133FCC);
