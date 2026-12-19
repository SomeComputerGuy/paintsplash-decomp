#include "paintsplash.h"
#include "Class_02505428.h"
#include "g_globals.h"

static void func_02505428(Class_02505428* arg0)
{
    PAINTSPLASH_FUNC(0x02505428, void, arg0);
    s32 temp_r0;
    s32 temp_r9;
    u32 temp_r10;
    u32 temp_r11;
    s32 sp10;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC)); temp_r9 = (s32)arg0->field_0x0.get(); temp_r0 = (s32)arg0->field_0x4.get();
    temp_r10 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)) + 0x164); sp10 = (s32)arg0->field_0x8.get();
    gabi::store<s32>(temp_r10 + 0x6C, temp_r9); gabi::store<s32>(temp_r10 + 0x70, temp_r0); gabi::store<s32>(temp_r10 + 0x74, sp10);
}

VERIFY(0x02505428, func_02505428);
