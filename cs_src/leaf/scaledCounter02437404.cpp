#include "paintsplash.h"
#include "Class_02436E84.h"
#include "g_globals.h"

static u32 scaledCounter02437404(Class_02436E84* self)
{
    PAINTSPLASH_FUNC(0x02437404, u32, self);
    if (!(static_cast<u32>(self->field_0x28) > static_cast<u32>(self->field_0x8))) return static_cast<u32>(self->field_0x2C);
    u64 counterBits = (0x43300000ull << 32) | static_cast<u32>(self->field_0x8); f64 counter; memcpy(&counter, &counterBits, 8); f64 base = g_10046F00.get();
    f32 shifted = gabi::f32_from_fpr(gabi::fsub_ppc(counter, base));
    f32 product = gabi::fmuls_ppc(shifted, static_cast<f32>(self->field_0x10));
    f32 quotient = gabi::fdivs_ppc(product, g_10046F18.get());
    f32 sum = gabi::fadds_ppc(quotient, g_10046F24.get());
    return (u32)gabi::ftoi((f64)sum);
}

VERIFY(0x02437404, scaledCounter02437404);
