#include "paintsplash.h"

struct SetupTarget0226E0E0 {
    u8 _opaque;
};

static void setupLinkedObjectPlus4_0226E0E0(SetupTarget0226E0E0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0226E0E0, void, self, argument);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0226F1F0, reinterpret_cast<u8*>(self) + 0x4u, 2u);
    if ((argument & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0226E0E0, setupLinkedObjectPlus4_0226E0E0);
