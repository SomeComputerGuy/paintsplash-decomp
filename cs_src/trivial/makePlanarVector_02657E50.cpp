#include "paintsplash.h"
#include "Class_02657EC4.h"
#include "g_globals.h"

static void makePlanarVector_02657E50(Class_02657EC4* out, f32 a, f32 b)
{
    PAINTSPLASH_FUNC(0x02657E50, void, out, a, b);
    const f32 constant = g_10094C8C.get();
    const f32 computed = gabi::fmadds(a, b, constant);
    out->z = constant, out->y = computed, out->x = computed;
}

VERIFY(0x02657E50, makePlanarVector_02657E50);
