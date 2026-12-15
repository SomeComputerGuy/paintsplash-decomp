#include "paintsplash.h"

struct ScaledObject024112C8 {
    u8 _opaque;
};

static constexpr u32 kGlobal10043948024112C8 = 0x10043948u;

static f32 scaledDifference_024112C8(ScaledObject024112C8* self)
{
    PAINTSPLASH_FUNC(0x024112C8, f32, self);
    f32 first = gabi::call<f32>(0x02411268u, self);
    return gabi::load<f32>(kGlobal10043948024112C8) - first / gabi::call<f32>(0x0240CD70u, self);
}

VERIFY(0x024112C8, scaledDifference_024112C8);
