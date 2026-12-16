#include "paintsplash.h"

static void func_02133F34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02133F34, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x124, 1);
    gabi::store<s8>(arg0 + 0x128, (s8)1);
    gabi::store<s32>(arg0 + 0x120, gabi::load<s32>(arg0 + 0x120) & ~0x160);
    gabi::store<f32>(arg0 + 0x1D8, (f32)(f64)arg1 / gabi::load<f32>(0x100D5A50u));
}

VERIFY(0x02133F34, func_02133F34);
