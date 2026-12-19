#include "paintsplash.h"
#include "g_globals.h"

struct ScaledObject02334E9C {
    u8 _opaque;
};

static void initObjectWithScale_02334E9C(u32 unused, ScaledObject02334E9C* object)
{
    PAINTSPLASH_FUNC(0x02334E9C, void, unused, object);
    f32 scale = g_100384E4.get();
    gabi::call<void>(0x02263080u, object, scale);
    gabi::call<void>(0x0232A7A4u, object);
}

VERIFY(0x02334E9C, initObjectWithScale_02334E9C);
