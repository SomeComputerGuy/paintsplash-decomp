#include "paintsplash.h"

struct Gx2Context023930D4 {
    u8 _opaque;
};

static void enableBlend_023930D4(Gx2Context023930D4* context)
{
    PAINTSPLASH_FUNC(0x023930D4, void, context);
    gabi::call<void>(0xC0004FD0, context, 1, 1, 0, 0, 1, 1, 0);
}

VERIFY(0x023930D4, enableBlend_023930D4);
