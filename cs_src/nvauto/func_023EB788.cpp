#include "paintsplash.h"
#include "Class_023EB788.h"

static void func_023EB788(Class_023EB788* arg0)
{
    PAINTSPLASH_FUNC(0x023EB788, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 temp_ret_5;
    s32 temp_ret_6;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;
    u32 temp_r3_4;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;
    u32 temp_ret_4R4;
    u32 temp_ret_5R4;
    u32 temp_ret_6R4;

    temp_r12 = arg0->field_0x24.get();
    if (temp_r12 != 0u) {
        temp_ret = gabi::call<s32>(0x023EBBF4, (s32)temp_r12, gabi::load<s32>(temp_r12 + 0x18), gabi::load<s32>(temp_r12 + 4)); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4; temp_r12_2 = arg0->field_0x24.get();
        gabi::store<s32>(gabi::ea(arg0), temp_r3); gabi::store<u32>(gabi::ea(arg0) + 4, temp_r4);
        temp_ret_2 = gabi::call<s32>(0x023381BC, (s32)(temp_r12_2 + 8), gabi::load<s32>(temp_r12_2 + 0x1C), gabi::load<s32>(temp_r12_2 + 0xC)); temp_ret_2R4 = gabi::cpu->r[4];
        temp_r3_2 = temp_ret_2; temp_r4_2 = temp_ret_2R4; temp_r12_3 = arg0->field_0x24.get();
        gabi::store<u32>(gabi::ea(arg0) + 0xC, temp_r4_2); gabi::store<s32>(gabi::ea(arg0) + 8, temp_r3_2);
        temp_ret_3 = gabi::call<s32>(0x023381BC, (s32)(temp_r12_3 + 0x10), gabi::load<s32>(temp_r12_3 + 0x20), gabi::load<s32>(temp_r12_3 + 0x14)); temp_ret_3R4 = gabi::cpu->r[4];
        temp_r3_3 = temp_ret_3; temp_r4_3 = temp_ret_3R4;
        gabi::store<u32>(gabi::ea(arg0) + 0x14, temp_r4_3); gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x20, 0); gabi::store<s32>(gabi::ea(arg0) + 0x10, temp_r3_3); gabi::store<s32>(gabi::ea(arg0) + 0x18, 0);
        return;
    }
    temp_r3_4 = (u32)gabi::call<s32>(0x023EB778, gabi::ea(arg0));
    temp_ret_4 = gabi::call<s32>(0x023EBBF4, (s32)temp_r3_4, gabi::load<s32>(temp_r3_4 + 0x18), gabi::load<s32>(temp_r3_4 + 4)); temp_ret_4R4 = gabi::cpu->r[4];
    temp_r3_5 = temp_ret_4; temp_r4_4 = temp_ret_4R4;
    gabi::store<s32>(gabi::ea(arg0), temp_r3_5); gabi::store<u32>(gabi::ea(arg0) + 4, temp_r4_4);
    temp_ret_5 = gabi::call<s32>(0x023381BC, (s32)(temp_r3_4 + 8), gabi::load<s32>(temp_r3_4 + 0x1C), gabi::load<s32>(temp_r3_4 + 0xC)); temp_ret_5R4 = gabi::cpu->r[4];
    temp_r3_6 = temp_ret_5; temp_r4_5 = temp_ret_5R4;
    gabi::store<u32>(gabi::ea(arg0) + 0xC, temp_r4_5); gabi::store<s32>(gabi::ea(arg0) + 8, temp_r3_6);
    temp_ret_6 = gabi::call<s32>(0x023381BC, (s32)(temp_r3_4 + 0x10), gabi::load<s32>(temp_r3_4 + 0x20), gabi::load<s32>(temp_r3_4 + 0x14)); temp_ret_6R4 = gabi::cpu->r[4];
    temp_r3_7 = temp_ret_6; temp_r4_6 = temp_ret_6R4; gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
    gabi::store<u32>(gabi::ea(arg0) + 0x14, temp_r4_6); gabi::store<s32>(gabi::ea(arg0) + 0x10, temp_r3_7); gabi::store<s32>(gabi::ea(arg0) + 0x18, 0); gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0);
}

VERIFY(0x023EB788, func_023EB788);
