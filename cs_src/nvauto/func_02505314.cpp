#include "paintsplash.h"
#include "Class_02505314.h"
#include "g_globals.h"

static void func_02505314(Class_02505314* arg0)
{
    PAINTSPLASH_FUNC(0x02505314, void, arg0);
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r12 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r9 + 0x19C) * 4 + gabi::load<s32>(temp_r9 + 0x180)) + 0x164);
    gabi::store<s32>(temp_r12 + 0x50, (s32)arg0->field_0x0.get());
    gabi::store<s32>(temp_r12 + 0x54, (s32)arg0->field_0x4.get());
    gabi::store<s32>(temp_r12 + 0x58, (s32)arg0->field_0x8.get());
}

VERIFY(0x02505314, func_02505314);
