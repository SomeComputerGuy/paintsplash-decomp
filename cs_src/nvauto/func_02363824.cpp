#include "paintsplash.h"

struct Frame_02363824 {
    u8 sp8[0x8];
};

static s32 func_02363824(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
    PAINTSPLASH_FUNC(0x02363824, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    gabi::Local<Frame_02363824> frame;
    f32 temp_f0;
    u32 var_r10;
    s32 temp_r0;
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r8;
    s32 var_ctr;
    u32 temp_r5;
    u32 temp_r9;
    u32 temp_r3_2;
    u32 var_r11;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0236420C, gabi::load<s32>(arg0 + 0x1004));
    if (temp_r3 != 0) {
        do {
            temp_r8 = arg0 + 0x1014;
            temp_r9 = gabi::load_reserved((u32)temp_r8);
        } while (gabi::store_conditional((u32)temp_r8, temp_r9 + 1) == 0);
        temp_r12 = gabi::load<s32>(arg0) + arg1 * 0x10 + 0xC;
        do {
            temp_r5 = gabi::load_reserved((u32)temp_r12);
        } while (gabi::store_conditional((u32)temp_r12, temp_r5 + 1) == 0);
        gabi::store<s8>(temp_r3, (s8)arg1);
        if (arg3 != 0) {
            gabi::call<void>(0x02364008, temp_r3, arg3);
            gabi::call<void>(0x0236404C, temp_r3, arg3);
            gabi::store<s32>(temp_r3 + 0x1C, 0);
            if (arg4 == 0) {
                goto block_6;
            }
            goto block_8;
        }
        gabi::store<s32>(temp_r3 + 0x1C, 0); gabi::store<s8>(temp_r3 + 1, (s8)0); gabi::store<s8>(temp_r3 + 8, (s8)0);
        if (arg4 != 0) {
block_8:
            gabi::store<f32>(temp_r3 + 0xC, gabi::load<f32>(arg4));
            gabi::store<f32>(temp_r3 + 0x10, gabi::load<f32>(arg4 + 4));
            gabi::store<f32>(temp_r3 + 0x14, gabi::load<f32>(arg4 + 8)); var_r11 = (u32)(temp_r3 + 0x2C); var_ctr = 3; var_r10 = (u32)(arg2 - 4);
        } else {
block_6:
            temp_f0 = gabi::load<f32>(0x10039CB4u); var_ctr = 3;
            gabi::store<f32>(temp_r3 + 0xC, temp_f0); gabi::store<f32>(temp_r3 + 0x14, temp_f0); var_r11 = (u32)(temp_r3 + 0x2C); var_r10 = (u32)(arg2 - 4); gabi::store<f32>(temp_r3 + 0x10, temp_f0);
        }
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10 + 4));
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r10 + 8));
            var_r10 += 0xC;
            gabi::store<s32>(var_r11 + 0xC, gabi::load<s32>(var_r10));
            var_r11 += 0xC;
            var_ctr -= 1;
        } while (var_ctr != 0);
        temp_r3_2 = gabi::load<u32>(gabi::load<u32>(0x100B5EC8u) + 0x144);
        if ((s32)gabi::load<u8>(temp_r3_2) != 0 && arg6 != 0) {
            temp_r3_3 = gabi::call<s32>(0x023C78B4, (s32)temp_r3_2, arg6, (s32)gabi::ea(frame.get()->sp8), arg7);
            gabi::store<s32>(temp_r3 + 0x20, temp_r3_3);
            gabi::call<void>(0xC0004E08, temp_r3_3, arg6 + 0x400);
            if (gabi::load<s32>(temp_r3 + 0x50) != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x30) + 0xC), temp_r3 + 0x30, gabi::load<s32>(arg0 + 0x1020));
            }
            callRet0 = gabi::call<s32>(0xC0004EB8, gabi::load<s32>(temp_r3 + 0x20));
            gabi::store<s32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)), callRet0);
            temp_r0 = gabi::load<s32>(gabi::load<u32>(gabi::ea(frame.get()->sp8)));
            gabi::store<s32>(temp_r3 + 0x28, arg6); gabi::store<s32>(temp_r3 + 0x24, temp_r0); gabi::store<s32>(temp_r3 + 0x2C, arg7);
            if (arg5 != 0) {
                goto block_17;
            }
        } else {
            gabi::store<s32>(temp_r3 + 0x20, 0); gabi::store<s32>(temp_r3 + 0x2C, arg7); gabi::store<s32>(temp_r3 + 0x28, arg6); gabi::store<s32>(temp_r3 + 0x24, 0);
            if (arg5 != 0) {
block_17:
                gabi::store<s32>(arg5, temp_r3);
            }
        }
        if ((s32)gabi::load<u8>(arg0 + 0x1024) == 0) {
            return 0;
        }
        return temp_r3;
    }
    return 0;
}

VERIFY(0x02363824, func_02363824);
