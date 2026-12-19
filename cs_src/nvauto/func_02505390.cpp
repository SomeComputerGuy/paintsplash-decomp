#include "paintsplash.h"
#include "Class_02505390.h"
#include "g_globals.h"

static void func_02505390(Class_02505390* arg0)
{
    PAINTSPLASH_FUNC(0x02505390, void, arg0);
    s32 temp_r0;
    s32 temp_r9;
    u32 temp_r10;
    u32 temp_r11;
    s32 sp10;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC)); temp_r9 = (s32)arg0->field_0x0.get(); temp_r0 = (s32)arg0->field_0x4.get();
    temp_r10 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)) + 0x164); sp10 = (s32)arg0->field_0x8.get();
    gabi::store<s32>(temp_r10 + 0x60, temp_r9); gabi::store<s32>(temp_r10 + 0x64, temp_r0); gabi::store<s32>(temp_r10 + 0x68, sp10);
}

VERIFY(0x02505390, func_02505390);
