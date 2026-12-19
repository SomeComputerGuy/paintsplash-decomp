#include "paintsplash.h"
#include "Class_026BA688.h"
#include "g_globals.h"

static void func_026BA688(Class_026BA688* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026BA688, void, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f13;

    gabi::store<f32>(gabi::ea(arg0) + 8, gabi::load<f32>(arg2 + 0x48));
    gabi::store<f32>(gabi::ea(arg0) + 0xC, gabi::load<f32>(arg2 + 0x4C));
    gabi::store<f32>(gabi::ea(arg0) + 0x10, gabi::load<f32>(arg2 + 0x50));
    gabi::store<f32>(gabi::ea(arg0) + 0x14, gabi::load<f32>(arg2 + 0x54));
    gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(arg2 + 0x40));
    gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(arg2 + 0x44));
    gabi::store<f32>(gabi::ea(arg0) + 0x34, gabi::load<f32>(arg2 + 0x74));
    gabi::store<f32>(gabi::ea(arg0) + 0x38, gabi::load<f32>(arg2 + 0x78));
    gabi::store<f32>(gabi::ea(arg0) + 0x30, gabi::load<f32>(arg2 + 0x70));
    gabi::store<f32>(gabi::ea(arg0) + 0x20, gabi::load<f32>(arg2 + 0x60));
    gabi::store<f32>(gabi::ea(arg0) + 0x24, gabi::load<f32>(arg2 + 0x64));
    gabi::store<f32>(gabi::ea(arg0) + 0x28, gabi::load<f32>(arg2 + 0x68));
    gabi::store<f32>(gabi::ea(arg0) + 0x2C, gabi::load<f32>(arg2 + 0x6C));
    gabi::store<f32>(gabi::ea(arg0) + 0x18, gabi::load<f32>(arg2 + 0x58));
    gabi::store<f32>(gabi::ea(arg0) + 0x1C, gabi::load<f32>(arg2 + 0x5C));
    gabi::store<f32>(gabi::ea(arg0) + 0x40, gabi::load<f32>(arg2 + 0x34));
    gabi::store<f32>(gabi::ea(arg0) + 0x44, gabi::load<f32>(arg2 + 0x38));
    gabi::store<f32>(gabi::ea(arg0) + 0x48, (f32)(f64)gabi::load<u8>(arg2 + 3));
    temp_f13 = g_100A6CCC.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x4C, (f32)(f64)gabi::load<u8>(arg2 + 4));
    if (arg3 == 0) {
        if ((s32)gabi::load<u8>(arg2 + 6) != 0) {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | 0x400);
        }
        if ((s32)gabi::load<u8>(arg2 + 7) != 0) {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | 0x800);
        }
        arg0->field_0x3C = temp_f13;
    }
    if (arg3 == 1) {
        if ((s32)gabi::load<u8>(arg2 + 6) != 0) {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | 0x1000);
        }
        if ((s32)gabi::load<u8>(arg2 + 7) != 0) {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | 0x2000);
        }
        arg0->field_0x3C = g_100A6CC0.get();
    }
    if (arg3 == 2) {
        if ((s32)gabi::load<u8>(arg2 + 6) != 0) {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | 0x4000);
        }
        if ((s32)gabi::load<u8>(arg2 + 7) != 0) {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | 0x8000);
        }
        arg0->field_0x3C = g_100A6CD0.get();
    }
    if (arg4 != 0) {
        arg0->field_0x3C = temp_f13;
    }
}

VERIFY(0x026BA688, func_026BA688);
