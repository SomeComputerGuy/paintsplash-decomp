#include "paintsplash.h"

struct Counter0267654C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Counter0267654C, mField0x0, 0x0);

static void incrementField0x0_0267654C(Counter0267654C* self)
{
    PAINTSPLASH_FUNC(0x0267654C, void, self);
    self->mField0x0 += 1u;
}

VERIFY(0x0267654C, incrementField0x0_0267654C);
