#include "paintsplash.h"

static void func_0229DB00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229DB00, void, arg0);
    s32 temp_r3;

    gabi::store<s8>(arg0 + 9, (s8)0); gabi::store<s8>(arg0 + 8, (s8)1);
    gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(0x1002C61Cu));
    gabi::store<f32>(arg0 + 0x20, gabi::load<f32>(0x1002C628u));
    gabi::store<f32>(arg0 + 0x1C, gabi::load<f32>(0x1002C624u));
    gabi::store<f32>(arg0 + 0xC, gabi::load<f32>(0x1002BD28u));
    gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(0x1002C620u));
    if ((gabi::load<s32>(arg0 + 0x40) | gabi::load<s32>(arg0 + 0x44)) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg0 + 0x40);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg0 + 0x48)) {
            gabi::call<void>(0x0226DBCC, arg0 + 0x40);
            gabi::call<void>(0x0226396C, (s32)gabi::cpu->r[3], 0x1002C62C);
        }
    }
}

VERIFY(0x0229DB00, func_0229DB00);
