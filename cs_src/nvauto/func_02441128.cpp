#include "paintsplash.h"

static void func_02441128()
{
    PAINTSPLASH_FUNC(0x02441128, void);
    s32 temp_r10;
    s32 temp_r10_2;

    temp_r10 = gabi::load<s32>(0x100B5B1Cu);
    gabi::store<f32>(0x10131060u, gabi::load<f32>(0x100480A8u));
    temp_r10_2 = temp_r10 + 1;
    gabi::store<s32>(0x1013108C + temp_r10 * 4, 0x10047FCC);
    gabi::store<s32>(0x100B5B1Cu, temp_r10_2);
    gabi::store<s32>(0x1013108C + temp_r10_2 * 4, 0);
}

VERIFY(0x02441128, func_02441128);
