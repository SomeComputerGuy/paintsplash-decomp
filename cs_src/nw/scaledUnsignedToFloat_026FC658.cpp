#include "paintsplash.h"

static f32 scaledUnsignedToFloat_026FC658(u32 value)
{
    PAINTSPLASH_FUNC(0x026FC658, f32, value);
    u64 bits = (0x43300000ull << 32) | (u64)value; f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f64 diff = gabi::fsub_ppc(converted, gabi::load<f64>(0x100ABCD0u));
    return gabi::fmuls_fpr(gabi::fpr_from(gabi::f32_from_fpr(diff)), gabi::fpr_from(gabi::load<f32>(0x100ABF94u)));
}

VERIFY(0x026FC658, scaledUnsignedToFloat_026FC658);
