#include "paintsplash.h"
#include "g_globals.h"

static f32 scaledUnsignedToFloat_026FC658(u32 value)
{
    PAINTSPLASH_FUNC(0x026FC658, f32, value);
    u64 bits = (0x43300000ull << 32) | (u64)value; f64 converted;
    __builtin_memcpy(&converted, &bits, sizeof(converted));
    f64 diff = gabi::fsub_ppc(converted, g_100ABCD0.get());
    return gabi::fmuls_fpr(gabi::fpr_from(gabi::f32_from_fpr(diff)), gabi::fpr_from(g_100ABF94.get()));
}

VERIFY(0x026FC658, scaledUnsignedToFloat_026FC658);
