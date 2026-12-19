#include "paintsplash.h"
#include "g_globals.h"

struct Object0216C1DC {
    u8 _pad0x448[0x448];
    be<u32> mField0x448;
    u8 _pad0x44C[0x46F - 0x44C];
    be<u8> mField0x46F;
    u8 _pad0x470;
    be<u8> mField0x471;
};

PAINTSPLASH_OFFSET(Object0216C1DC, mField0x448, 0x448);
PAINTSPLASH_OFFSET(Object0216C1DC, mField0x46F, 0x46F);
PAINTSPLASH_OFFSET(Object0216C1DC, mField0x471, 0x471);

static void init0216C1DC(Object0216C1DC* self)
{
    PAINTSPLASH_FUNC(0x0216C1DC, void, self);
    if (self->mField0x471.get() != 0u) {
        gabi::call<void>(0x0216BDC0u, self, g_100B5F54.get() + 0x10u);
        gabi::call<void>(0x0216A630u, self->mField0x448.get());
    }
    self->mField0x46F = 1;
}

VERIFY(0x0216C1DC, init0216C1DC);
