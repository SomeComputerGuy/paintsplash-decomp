#include "paintsplash.h"

struct Object0267D710 {
    u8 _pad0x1A1EC[0x1A1EC];
    be<u32> mField0x1A1EC;
    be<u32> mField0x1A1F0;
};

PAINTSPLASH_OFFSET(Object0267D710, mField0x1A1EC, 0x1A1EC);
PAINTSPLASH_OFFSET(Object0267D710, mField0x1A1F0, 0x1A1F0);

static void clearFields0x1A1ECAnd0x1A1F0_0267D710(Object0267D710* self)
{
    PAINTSPLASH_FUNC(0x0267D710, void, self);
    self->mField0x1A1EC = 0u, self->mField0x1A1F0 = 0u;
}

VERIFY(0x0267D710, clearFields0x1A1ECAnd0x1A1F0_0267D710);
