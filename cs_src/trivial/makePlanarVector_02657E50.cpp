#include "paintsplash.h"

struct Vector3_02657E50 {
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_SIZE(Vector3_02657E50, 0xC);

static void makePlanarVector_02657E50(Vector3_02657E50* out, f32 a, f32 b)
{
    PAINTSPLASH_FUNC(0x02657E50, void, out, a, b);
    const f32 constant = gabi::load<f32>(0x10094C8Cu);
    const f32 computed = gabi::fmadds(a, b, constant);
    out->z = constant, out->y = computed, out->x = computed;
}

VERIFY(0x02657E50, makePlanarVector_02657E50);
