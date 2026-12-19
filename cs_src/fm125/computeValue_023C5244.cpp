#include "paintsplash.h"
#include "g_globals.h"

struct Obj023C5244 {
    be<u32> mField0x0;
    u8 _pad0x1C[0x20 - 0x4];
    be<f32> mField0x20;
    u8 _pad0x14[0x38 - 0x24];
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(Obj023C5244, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj023C5244, mField0x38, 0x38);

static f32 computeValue_023C5244(Obj023C5244* self)
{
    PAINTSPLASH_FUNC(0x023C5244, f32, self);
    f32 raw = gabi::call<f32>(0x023C36BC, (u32)self->mField0x0);
    s32 truncated = gabi::ftoi((f64)raw);
    f32 scaled = (f32)(((f64)truncated + 4503601774854144.0) - g_100409F0.get());
    return gabi::fmadds(scaled, (f32)self->mField0x20, (f32)self->mField0x38);
}

VERIFY(0x023C5244, computeValue_023C5244);
