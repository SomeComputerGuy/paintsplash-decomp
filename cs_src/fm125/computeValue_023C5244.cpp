#include "paintsplash.h"
#include "Class_023C5710.h"
#include "g_globals.h"

static f32 computeValue_023C5244(Class_023C5710* self)
{
    PAINTSPLASH_FUNC(0x023C5244, f32, self);
    f32 raw = gabi::call<f32>(0x023C36BC, (u32)self->field_0x0);
    s32 truncated = gabi::ftoi((f64)raw);
    f32 scaled = (f32)(((f64)truncated + 4503601774854144.0) - g_100409F0.get());
    return gabi::fmadds(scaled, (f32)self->field_0x20, (f32)self->field_0x38);
}

VERIFY(0x023C5244, computeValue_023C5244);
