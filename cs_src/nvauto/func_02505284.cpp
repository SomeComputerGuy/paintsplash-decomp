#include "paintsplash.h"
#include "Class_02505284.h"
#include "g_globals.h"

static void func_02505284(Class_02505284* arg0)
{
    PAINTSPLASH_FUNC(0x02505284, void, arg0);
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r12 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r9 + 0x19C) * 4 + gabi::load<s32>(temp_r9 + 0x180)) + 0x164);
    gabi::store<s32>(temp_r12 + 0x38, (s32)arg0->field_0x0.get());
    gabi::store<s32>(temp_r12 + 0x3C, (s32)arg0->field_0x4.get());
    gabi::store<s32>(temp_r12 + 0x40, (s32)arg0->field_0x8.get());
}

VERIFY(0x02505284, func_02505284);
