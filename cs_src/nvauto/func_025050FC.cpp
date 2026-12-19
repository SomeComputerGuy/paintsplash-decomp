#include "paintsplash.h"
#include "Class_025050FC.h"
#include "g_globals.h"

static void func_025050FC(Class_025050FC* arg0)
{
    PAINTSPLASH_FUNC(0x025050FC, void, arg0);
    u32 temp_r12;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r12 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r9 + 0x19C) * 4 + gabi::load<s32>(temp_r9 + 0x180)) + 0x164);
    gabi::store<s32>(temp_r12, (s32)arg0->field_0x0.get());
    gabi::store<s32>(temp_r12 + 4, (s32)arg0->field_0x4.get());
    gabi::store<s32>(temp_r12 + 8, (s32)arg0->field_0x8.get());
}

VERIFY(0x025050FC, func_025050FC);
