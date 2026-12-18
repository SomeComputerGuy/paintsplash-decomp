#include "paintsplash.h"

struct Frame_0240A79C {
    u8 sp8[0x74];
};

static void func_0240A79C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240A79C, void, arg0);
    gabi::Local<Frame_0240A79C> frame;
    u32 var_r10;
    s32 temp_r30;
    s32 var_ctr;
    u32 temp_r29;
    u32 var_r11;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0240A538, arg0 + 0x134);
    gabi::store<s8>(arg0 + 0x2E0, (s8)0); gabi::store<s8>(arg0 + 0x2E1, (s8)0); gabi::store<s8>(arg0 + 0x308, (s8)0); gabi::store<s32>(arg0 + 0x2EC, 0); gabi::store<s8>(arg0 + 0x309, (s8)0); gabi::store<s8>(arg0 + 0x37E, (s8)0); gabi::store<s8>(arg0 + 0x37D, (s8)0); gabi::store<s8>(arg0 + 0x2E2, (s8)0); gabi::store<s8>(arg0 + 0x2E4, (s8)0); gabi::store<s8>(arg0 + 0x37C, (s8)0); gabi::store<s8>(arg0 + 0x2E5, (s8)0); gabi::store<s32>(arg0 + 0x2D8, 0); gabi::store<s32>(arg0 + 0x2FC, 0); gabi::store<s8>(arg0 + 0x2E3, (s8)0);
    gabi::store<f32>(arg0 + 0x2E8, gabi::load<f32>(0x10043944u));
    if (gabi::load<s32>(arg0 + 0x38) > 0) {
        temp_r30 = gabi::load<s32>(0x48B450 + (s32)gabi::load<u32>(0x100B54B0u));
        callRet0 = gabi::call<s32>(0x02398D30, temp_r30);
        temp_r29 = (u32)(callRet0 + 0x3C0 + (gabi::load<s32>(arg0 + 0x38) - 1) * 0x70);
        callRet1 = gabi::call<s32>(0x02359700, (s32)gabi::ea(frame.get()->sp8));
        var_r10 = (u32)(callRet1 - 4); var_ctr = 7; var_r11 = temp_r29 - 4;
        do {
            gabi::store<s32>(var_r11 + 4, gabi::load<s32>(var_r10 + 4));
            gabi::store<s32>(var_r11 + 8, gabi::load<s32>(var_r10 + 8));
            gabi::store<s32>(var_r11 + 0xC, gabi::load<s32>(var_r10 + 0xC));
            var_r10 += 0x10;
            gabi::store<s32>(var_r11 + 0x10, gabi::load<s32>(var_r10));
            var_r11 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s32>(temp_r29 + 0x30, gabi::load<s32>(0x1012DB78u));
        gabi::store<s32>(temp_r29 + 0x34, gabi::load<s32>(0x1012DB7Cu));
        gabi::store<s32>(temp_r29 + 0x38, gabi::load<s32>(0x1012DB80u));
        gabi::store<s32>(temp_r29 + 0x3C, gabi::load<s32>(0x1012DB84u));
        gabi::store<s32>(temp_r29 + 0x40, gabi::load<s32>(0x1012DB88u));
        gabi::store<s32>(temp_r29 + 0x44, gabi::load<s32>(0x1012DB8Cu));
        gabi::store<s32>(temp_r29 + 0x48, gabi::load<s32>(0x1012DB90u));
        gabi::store<s32>(temp_r29 + 0x4C, gabi::load<s32>(0x1012DB94u));
        gabi::call<void>(0x02396F60, temp_r30);
    }
    gabi::call<void>(0x0240A610, arg0);
}

VERIFY(0x0240A79C, func_0240A79C);
