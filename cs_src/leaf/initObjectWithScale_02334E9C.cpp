#include "paintsplash.h"

struct ScaledObject02334E9C {
    u8 _opaque;
};

static void initObjectWithScale_02334E9C(u32 unused, ScaledObject02334E9C* object)
{
    PAINTSPLASH_FUNC(0x02334E9C, void, unused, object);
    f32 scale = gabi::load<f32>(0x100384E4u);
    gabi::call<void>(0x02263080u, object, scale);
    gabi::call<void>(0x0232A7A4u, object);
}

VERIFY(0x02334E9C, initObjectWithScale_02334E9C);
