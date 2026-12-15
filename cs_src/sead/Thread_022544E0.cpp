#include "paintsplash.h"

struct MessageQueue022544E0 {
    u8 _opaque;
};

static void destroy022544E0(MessageQueue022544E0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022544E0, void, self, flags);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x022544B8, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022544E0, destroy022544E0);
