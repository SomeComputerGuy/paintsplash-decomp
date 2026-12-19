#include "paintsplash.h"

static s32 func_022F690C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022F690C, s32, arg0, arg1, arg2);
    gabi::NativeFrame<0xB0u> frame;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_ret;
    u32 temp_r4;
    u32 temp_r31;
    u32 temp_r28;
    u32 temp_r31_2;
    u32 temp_r3_2;
    u32 spC;
    s32 sp8;
    s32 callRet0;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x022F6884, arg0);
    if (callRet0 != 0 || ((temp_r3 = gabi::call<s32>(0x022F675C, arg0, arg1)), temp_r3 == 0 != 0) || ((temp_r31 = (u32)(temp_r3 + 4 + (arg2 << 6))), temp_r31 == 0u != 0) || (s32)gabi::load<u8>(temp_r31) == 0 || ((temp_r3_2 = (u32)gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u))), (temp_r28 = temp_r3_2 + 0x9F0), (gabi::load<s32>(temp_r3_2 + 0x9F0) | gabi::load<s32>(temp_r3_2 + 0x9F4)) == 0 == 0 == 0) || gabi::call<s32>(0x02414A40, (s32)temp_r28) == 0 || (gabi::call<void>(0x02747A1C, (s32)(frame + 0x20), 0x40, 0x10034C98), gabi::call<void>(0x02747A1C, (s32)(frame + 0x60), 0x40, 0x10034CA4), gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r3_2 + 0x9F0)), gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r28 + 4)), (temp_ret = gabi::call<s32>(0x0211BCFC, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x20), (s32)(frame + 0x10), (s32)(frame + 0x60), 0, 0x8000, 0), temp_retR4 = gabi::cpu->r[4], temp_ret), (temp_r3_3 = temp_ret), (temp_r4 = temp_retR4), (sp8 = temp_r3_3), (temp_r31_2 = (u32)(arg0 + 0x8880)), (spC = temp_r4), gabi::store<s32>(arg0 + 0x8880, temp_r3_3), (temp_r0 = gabi::load<s32>(arg0 + 0x8880)), gabi::store<u32>(temp_r31_2 + 4, temp_r4), (temp_r0 | gabi::load<u32>(temp_r31_2 + 4)) == 0 == 0 == 0) || gabi::call<s32>(0x02414A40, (s32)temp_r31_2) == 0) {
        return 0;
    }
    gabi::store<u32>((frame + 0x1C), gabi::load<u32>(temp_r31_2 + 4)); gabi::store<s32>((frame + 0x18), gabi::load<s32>(arg0 + 0x8880));
    gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)(frame + 0x18));
    return 1;
}

VERIFY(0x022F690C, func_022F690C);
