#include "paintsplash.h"

struct ApplyFloatToLinkedObject022C7BAC {
    be<u32> mField0x0;
};

static void applyFloatToLinkedObject_022C7BAC(u32 ignored, ApplyFloatToLinkedObject022C7BAC* self)
{
    PAINTSPLASH_FUNC(0x022C7BAC, void, ignored, self);
    gabi::call<void>(0x02264E74u, self, 9u);
    u32 linked = gabi::call<u32>(0x022C4B38u, self);
    u32 nested = gabi::load<u32>(linked + 8u);
    f32 value = gabi::load<f32>(nested + 0x18u);
    gabi::call<void>(0x02262FE0u, self, value);
    gabi::call<void>(0x02263080u, self, value);
    gabi::call<void>(0x02263120u, self, value);
}

VERIFY(0x022C7BAC, applyFloatToLinkedObject_022C7BAC);
