#include "paintsplash.h"
#include "Class_021E3138.h"

static u32 pointWithinRadiusOfCenter_021E3138(Class_021E3138* center, f32 x, f32 y, f32 z, f32 radius)
{
    PAINTSPLASH_FUNC(0x021E3138, u32, center, x, y, z, radius);
    f32 dx = gabi::fsubs_ppc(x, center->field_0x0), dy = gabi::fsubs_ppc(y, center->field_0x4), dz = gabi::fsubs_ppc(z, center->field_0x8);
    f32 distSq = gabi::fmadds(dz, dz, gabi::fmadds(dy, dy, gabi::fmuls_ppc(dx, dx)));
    return distSq < gabi::fmuls_ppc(radius, radius) ? 1u : 0u;
}

VERIFY(0x021E3138, pointWithinRadiusOfCenter_021E3138);
