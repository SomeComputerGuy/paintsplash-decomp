#include "paintsplash.h"

struct OpaqueObject_022646EC {
    u8 _opaque;
};

static void forwardFloatCallAlt2_022646EC(OpaqueObject_022646EC* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x022646EC, void, self, arg4, value);
    OpaqueObject_022646EC* target = gabi::call<OpaqueObject_022646EC*>(0x0225A598, self);
    gabi::call<void>(0x021C7A84, target, arg4, value);
}

VERIFY(0x022646EC, forwardFloatCallAlt2_022646EC);
