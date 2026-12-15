#include "paintsplash.h"

static void updateFloatField022C45A0(u32 self)
{
    PAINTSPLASH_FUNC(0x022C45A0, void, self);
    f32 saved = gabi::call<f32>(0x02260AF4, self);
    u32 field = gabi::call<u32>(0x0226846C, self);
    f32 transformed = gabi::call<f32>(0x0224FCB4, field, 0u, saved);
    gabi::call<f32>(0x02262F08, self, transformed);
    gabi::call<void>(0x022609A8, self);
    gabi::call<void>(0x022C44C8, self);
}

VERIFY(0x022C45A0, updateFloatField022C45A0);
