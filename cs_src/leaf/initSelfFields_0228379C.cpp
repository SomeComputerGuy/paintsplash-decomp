#include "paintsplash.h"

struct Object0228379C {
    u8 _pad0x2400[0x2400];
    be<u32> mField0x2400;
    be<u32> mField0x2404;
    be<u32> mField0x2408;
};

PAINTSPLASH_OFFSET(Object0228379C, mField0x2400, 0x2400);
PAINTSPLASH_OFFSET(Object0228379C, mField0x2404, 0x2404);
PAINTSPLASH_OFFSET(Object0228379C, mField0x2408, 0x2408);

static void initSelfFields_0228379C(Object0228379C* self)
{
    PAINTSPLASH_FUNC(0x0228379C, void, self);
    self->mField0x2400 = gabi::ea(self), self->mField0x2404 = 0x80u, self->mField0x2408 = 0u;
}

VERIFY(0x0228379C, initSelfFields_0228379C);
