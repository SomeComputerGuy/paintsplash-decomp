#include "paintsplash.h"

struct SetupTarget0227229C {
    u8 _opaque;
};

static void setupLinkedObject_0227229C(SetupTarget0227229C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0227229C, void, self, argument);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0226F1F0, self, 2u);
    if ((argument & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0227229C, setupLinkedObject_0227229C);
