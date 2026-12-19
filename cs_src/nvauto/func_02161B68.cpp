#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02161B68 {
    u8 sp18[0x84];
};

static void func_02161B68(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02161B68, void, arg0, arg1, arg2);
    gabi::Local<Frame_02161B68> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_r0;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;

    var_r0 = 0;
    if ((s32)gabi::load<u8>(arg1 + 0x1C) != 0) {
        gabi::store<s32>(arg2 + 0x24, 1);
        gabi::store<s32>(arg2 + 0x14, gabi::load<s32>(arg1 + 0x24));
        gabi::store<s32>(arg2 + 0x18, gabi::load<s32>(arg1 + 0x18));
        gabi::store<s32>(arg2 + 0x1C, gabi::load<s32>(arg1 + 0x10));
        gabi::store<s32>(arg2 + 0x20, gabi::load<s32>(arg1 + 0x14));
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x1001BAE8);
        temp_ret = gabi::call<s32>(0x0216B480, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18)); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(arg2, temp_r3); gabi::store<u32>(arg2 + 4, temp_r4);
        if (gabi::load<s32>(arg1 + 0x14) != 0) {
            goto block_6;
        }
    } else {
        if ((s32)gabi::load<u8>(arg1 + 0x1D) != 0) {
            var_r0 = 2;
        }
        gabi::store<s32>(arg2 + 0x24, var_r0);
        gabi::store<s32>(arg2 + 0x14, gabi::load<s32>(arg1 + 0x24));
        gabi::store<s32>(arg2 + 0x18, gabi::load<s32>(arg1 + 0x18));
        gabi::store<s32>(arg2 + 0x1C, gabi::load<s32>(arg1 + 0x10));
        gabi::store<s32>(arg2 + 0x20, gabi::load<s32>(arg1 + 0x14));
        gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x1001BAE8);
        temp_ret_2 = gabi::call<s32>(0x0216B480, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18)); temp_ret_2R4 = gabi::cpu->r[4];
        temp_r3_2 = temp_ret_2; temp_r4_2 = temp_ret_2R4;
        gabi::store<s32>(arg2, temp_r3_2); gabi::store<u32>(arg2 + 4, temp_r4_2);
        if (gabi::load<s32>(arg1 + 0x14) != 0) {
block_6:
            gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x1001BAD0);
            temp_ret_3 = gabi::call<s32>(0x0216B5CC, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp18)); temp_ret_3R4 = gabi::cpu->r[4];
            temp_r3_3 = temp_ret_3; temp_r4_3 = temp_ret_3R4;
            gabi::store<s32>(arg2 + 8, temp_r3_3); gabi::store<u32>(arg2 + 0xC, temp_r4_3);
        }
    }
}

VERIFY(0x02161B68, func_02161B68);
