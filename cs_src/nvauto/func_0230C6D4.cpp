#include "paintsplash.h"
#include "Class_0230C6D4.h"
#include "g_globals.h"

static void func_0230C6D4(Class_0230C6D4* arg0)
{
    PAINTSPLASH_FUNC(0x0230C6D4, void, arg0);
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r9;
    u32 temp_retR4;

    temp_r9 = arg0->field_0x58.get();
    if (temp_r9 == 0u || gabi::load<u32>(temp_r9 + 8) != arg0->field_0x5C.get()) {
        temp_r12 = g_100B5F28.get();
        gabi::call<void>(0x02232D88, gabi::load<s32>(temp_r12 + 0x2EC) + gabi::load<u8>(temp_r12 + 0x2F0) * 0xE8, 4, 0);
        temp_ret = gabi::call<s32>(0x0222F8CC, (s32)g_100B5F28.get(), 0x100362AC); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<u32>(gabi::ea(arg0) + 0x58, (u32)temp_r3); gabi::store<u32>(gabi::ea(arg0) + 0x5C, temp_r4);
        temp_r12_2 = g_100B5F28.get();
        gabi::call<void>(0x02232D88, gabi::load<s32>(temp_r12_2 + 0x2EC) + gabi::load<u8>(temp_r12_2 + 0x2F0) * 0xE8, 0, 0);
    }
}

VERIFY(0x0230C6D4, func_0230C6D4);
