#include "paintsplash.h"

struct Object0227303C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Object0227303C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0227303C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0227303C, mField0x8, 0x8);

static void clearFields_0227303C(Object0227303C* self)
{
    PAINTSPLASH_FUNC(0x0227303C, void, self);
    self->mField0x0 = 0u, self->mField0x4 = 0u, self->mField0x8 = 0u;
}

VERIFY(0x0227303C, clearFields_0227303C);
