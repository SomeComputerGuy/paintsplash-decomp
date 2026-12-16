#include "paintsplash.h"

static void func_02130498(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130498, void, arg0);
    f32 temp_f0;

    temp_f0 = gabi::load<f32>(0x1001751Cu);
    gabi::store<s32>(arg0 + 0x40, 0);
    gabi::store<f32>(arg0 + 0x6C, temp_f0);
    gabi::store<s8>(arg0 + 0x76, (s8)0);
    gabi::store<f32>(arg0 + 0x68, temp_f0);
    gabi::store<s8>(arg0 + 0x75, (s8)0);
    gabi::store<f32>(arg0 + 0x5C, temp_f0);
    gabi::store<s8>(arg0 + 0x74, (s8)0);
    gabi::store<f32>(arg0 + 0x58, temp_f0);
    gabi::store<s32>(arg0 + 0x70, 0);
    gabi::store<f32>(arg0 + 0x54, temp_f0);
    gabi::store<s32>(arg0 + 0x44, 0);
    gabi::store<f32>(arg0 + 0x50, temp_f0);
    gabi::store<s32>(arg0 + 0x38, 0);
    gabi::store<f32>(arg0 + 0x4C, temp_f0);
    gabi::store<s32>(arg0 + 0x3C, 0);
    gabi::store<f32>(arg0 + 0x48, temp_f0);
    gabi::store<s32>(arg0 + 0x78, 0);
    gabi::store<s32>(arg0 + 0x7C, 0);
}

VERIFY(0x02130498, func_02130498);
