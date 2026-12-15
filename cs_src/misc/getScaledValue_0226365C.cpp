#include "paintsplash.h"

static f32 getScaledValue_0226365C(u32 self)
{
    PAINTSPLASH_FUNC(0x0226365C, f32, self);
    f32 offset = gabi::load<f32>((s32)gabi::call<s32>(0x0225C55C, self) != 0 ? 0x1002A728u : 0x1002A72Cu);
    f32 value = gabi::call<f32>(0x0225C4FC, self);
    return gabi::fadds_ppc(offset, value);
}

VERIFY(0x0226365C, getScaledValue_0226365C);
