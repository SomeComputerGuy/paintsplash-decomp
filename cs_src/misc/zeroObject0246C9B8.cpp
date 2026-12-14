#include "paintsplash.h"

struct Object0246C9B8 {
    u8 _pad0x40[0x40];
};

PAINTSPLASH_SIZE(Object0246C9B8, 0x40);

static void zeroObject0246C9B8(Object0246C9B8* self)
{
    PAINTSPLASH_FUNC(0x0246C9B8, void, self);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0274D65C, self, 0x40u);
}

VERIFY(0x0246C9B8, zeroObject0246C9B8);
