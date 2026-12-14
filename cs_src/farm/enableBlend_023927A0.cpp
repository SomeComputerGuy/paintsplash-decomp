#include "paintsplash.h"

struct Gx2Context023927A0 {
    u8 _opaque;
};

static void enableBlend_023927A0(Gx2Context023927A0* context)
{
    PAINTSPLASH_FUNC(0x023927A0, void, context);
    gabi::call<void>(0xC0004FD0, context, 1, 0, 0, 0, 1, 1, 0);
}

VERIFY(0x023927A0, enableBlend_023927A0);
