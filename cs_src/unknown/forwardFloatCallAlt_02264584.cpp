#include "paintsplash.h"

struct OpaqueObject_02264584 {
    u8 _opaque;
};

static void forwardFloatCallAlt_02264584(OpaqueObject_02264584* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x02264584, void, self, arg4, value);
    OpaqueObject_02264584* target = gabi::call<OpaqueObject_02264584*>(0x0225A598, self);
    gabi::call<void>(0x021C7A48, target, arg4, value);
}

VERIFY(0x02264584, forwardFloatCallAlt_02264584);
