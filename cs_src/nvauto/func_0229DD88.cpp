#include "paintsplash.h"

static void func_0229DD88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229DD88, void, arg0);
    f32 temp_f1;
    s32 temp_r3;

    gabi::store<s8>(arg0 + 8, (s8)0);
    temp_f1 = gabi::load<f32>(0x1002BD20u);
    gabi::store<s8>(arg0 + 9, (s8)1);
    gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(0x1002C548u));
    gabi::store<f32>(arg0 + 0x34, gabi::load<f32>(0x100B4B8Cu));
    gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(0x1002C638u));
    gabi::store<f32>(arg0 + 0xC, temp_f1);
    gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(0x1002C620u));
    gabi::store<f32>(arg0 + 0x1C, gabi::load<f32>(0x1002C624u));
    gabi::call<void>(0x0229D658, arg0, temp_f1);
    if ((gabi::load<s32>(arg0 + 0x40) | gabi::load<s32>(arg0 + 0x44)) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg0 + 0x40);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg0 + 0x48)) {
            gabi::call<void>(0x0226DBCC, arg0 + 0x40);
            gabi::call<void>(0x0226396C, (s32)gabi::cpu->r[3], 0x1002C644);
        }
    }
}

VERIFY(0x0229DD88, func_0229DD88);
