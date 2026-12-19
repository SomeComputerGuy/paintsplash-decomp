#include "paintsplash.h"

static s32 func_020AED1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AED1C, s32, arg0);
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_ret = gabi::call<s32>(0x020ADA98, arg0, 0);
    temp_r3 = gabi::load<u32>(arg0 + 0x14);
    if (temp_ret != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x44), temp_r3, 0x1000DDE0, 0, 0, 0, 0x1000DDE4);
        return -0x1C;
    }
    var_r31 = gabi::call<s32>(0x020EB070, (s32)temp_r3);
    if (var_r31 >= 0) {
        gabi::call<void>(0x020E7D88, (s32)gabi::load<u32>(arg0 + 0x14));
        temp_r3_2 = gabi::load<u32>(arg0 + 0x14);
        if ((s32)gabi::load<u8>(temp_r3_2 + 0x3F0) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x44), temp_r3_2, 0x1000DDE0, 0, 0, 0, 0x1000DE3C);
            gabi::call<void>(0x020EB0FC, (s32)gabi::load<u32>(arg0 + 0x14));
            return -0x11;
        }
        gabi::call<void>(0x020AE528, arg0);
        temp_r29 = gabi::load<s32>(arg0 + 0x18);
        if (temp_r29 == 0) {
            gabi::call<void>(0x020EB0FC, (s32)gabi::load<u32>(arg0 + 0x14));
            return 0;
        }
        temp_ret_2 = gabi::call<s32>(0x020427A8, temp_r29);
        temp_r29_2 = gabi::load<s32>(arg0 + 0x18); var_r31 = temp_ret_2;
        gabi::call<void>(0x020276C8, temp_r29_2, 2);
        gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), temp_r29_2);
        gabi::store<s32>(arg0 + 0x18, 0);
        if (var_r31 < 0) {
            gabi::call<void>(0x020AE528, arg0);
            gabi::call<void>(0x020EB0FC, (s32)gabi::load<u32>(arg0 + 0x14));
            return var_r31;
        }
        gabi::call<void>(0x020AEC94, arg0);
        gabi::call<void>(0x020E7D88, (s32)gabi::load<u32>(arg0 + 0x14));
        gabi::call<void>(0x020EB0FC, (s32)gabi::load<u32>(arg0 + 0x14));
        if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x14) + 0x20E0) != 0) {
            var_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x8C), arg0, 0);
        }
        return var_r31;
    }
    return var_r31;
}

VERIFY(0x020AED1C, func_020AED1C);
