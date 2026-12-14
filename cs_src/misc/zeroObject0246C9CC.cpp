#include "paintsplash.h"

struct Object0246C9CC {
    u8 _pad0x10[0x10];
};

PAINTSPLASH_SIZE(Object0246C9CC, 0x10);

static void zeroObject0246C9CC(Object0246C9CC* self)
{
    PAINTSPLASH_FUNC(0x0246C9CC, void, self);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0274D65C, self, 0x10u);
}

VERIFY(0x0246C9CC, zeroObject0246C9CC);
