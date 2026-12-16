#include "paintsplash.h"

static f32 convertLinkedField0x1268ToFloat_024F91CC(u32 source)
{
    PAINTSPLASH_FUNC(0x024F91CC, f32, source);
    u32 linked = gabi::call<u32>(0x021B5718, gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, source)));
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(flagObject + 0x14u, 1u);
    u32 bits = gabi::load<u32>(linked + 0x1268u) ^ 0x80000000u;
    union { u64 u; f64 d; } converted;
    converted.u = (0x43300000ull << 32) | bits;
    return (f32)(converted.d - gabi::load<f64>(0x10065920u));
}

VERIFY(0x024F91CC, convertLinkedField0x1268ToFloat_024F91CC);
