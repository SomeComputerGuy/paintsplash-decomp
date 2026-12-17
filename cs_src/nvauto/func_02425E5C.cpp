#include "paintsplash.h"

static u8 func_02425E5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02425E5C, u8, arg0);
    f64 dVar1;

    dVar1 = gabi::call<f64>(0x02425E3C, gabi::load<s32>((u32)(arg0 + 0x120)));
    return (u8)(dVar1 < (f64)gabi::load<f32>((u32)(arg0 + 0x10)));
}

VERIFY(0x02425E5C, func_02425E5C);
