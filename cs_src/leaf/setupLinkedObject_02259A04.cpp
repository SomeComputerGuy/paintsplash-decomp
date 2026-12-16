#include "paintsplash.h"

struct SetupTarget02259A04 {
    u8 _opaque;
};

static void setupLinkedObject_02259A04(SetupTarget02259A04* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02259A04, void, self, argument);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x0226F1F0, self, 2u);
    if ((argument & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02259A04, setupLinkedObject_02259A04);
