#include "paintsplash.h"

struct OpaqueObject_022642EC {
    u8 _opaque;
};

static void forwardFloatCall_022642EC(OpaqueObject_022642EC* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x022642EC, void, self, arg4, value);
    OpaqueObject_022642EC* target = gabi::call<OpaqueObject_022642EC*>(0x0225A598, self);
    gabi::call<void>(0x021C790C, target, arg4, value);
}

VERIFY(0x022642EC, forwardFloatCall_022642EC);
