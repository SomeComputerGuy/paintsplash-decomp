#include "paintsplash.h"
#include "Class_023EBDD8.h"
#include "g_globals.h"

static void func_023EBDD8(Class_023EBDD8* arg0)
{
    PAINTSPLASH_FUNC(0x023EBDD8, void, arg0);
    f32 temp_f0;

    gabi::store<s32>(gabi::ea(arg0), 0); gabi::store<s32>(gabi::ea(arg0) + 4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 8, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xC, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x10, (s32)g_1012B4D0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x14, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x18, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, (s32)g_1012B4D0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x20, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x24, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x28, (s32)g_1012B4D0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x30, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x34, (s32)g_1012B4D0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x38, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x3C, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x40, (s32)g_1012B4D0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x44, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x48, (s32)g_1012B4CC.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, (s32)g_1012B4D0.get());
    temp_f0 = g_100432EC.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x50, (s32)g_1012B4C8.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x54, (s32)g_1012B4CC.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x68, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x70, temp_f0); gabi::store<s32>(gabi::ea(arg0) + 0x80, -1); gabi::store<s32>(gabi::ea(arg0) + 0x7C, -1); gabi::store<s32>(gabi::ea(arg0) + 0x88, 0); gabi::store<s32>(gabi::ea(arg0) + 0x8C, 0x840000); gabi::store<f32>(gabi::ea(arg0) + 0x74, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x6C, temp_f0); gabi::store<s32>(gabi::ea(arg0) + 0x84, 0); gabi::store<f32>(gabi::ea(arg0) + 0x60, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x5C, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x78, temp_f0);
    gabi::store<s32>(gabi::ea(arg0) + 0x58, (s32)g_1012B4D0.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x64, g_100432F0.get());
}

VERIFY(0x023EBDD8, func_023EBDD8);
