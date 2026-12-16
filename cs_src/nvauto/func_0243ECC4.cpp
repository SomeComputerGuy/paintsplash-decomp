#include "paintsplash.h"

static void func_0243ECC4()
{
    PAINTSPLASH_FUNC(0x0243ECC4, void);
    s32 temp_r10;
    s32 temp_r10_2;

    temp_r10 = gabi::load<s32>(0x100B5B1Cu);
    gabi::store<f32>(0x10131050u, gabi::load<f32>(0x10047BE8u));
    temp_r10_2 = temp_r10 + 1;
    gabi::store<s32>(0x1013108C + temp_r10 * 4, 0x10047788);
    gabi::store<s32>(0x100B5B1Cu, temp_r10_2);
    gabi::store<s32>(0x1013108C + temp_r10_2 * 4, 0);
}

VERIFY(0x0243ECC4, func_0243ECC4);
