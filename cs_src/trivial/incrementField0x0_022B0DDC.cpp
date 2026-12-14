#include "paintsplash.h"

struct Obj022B0DDC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Obj022B0DDC, mField0x0, 0x0);

static void incrementField0x0_022B0DDC(Obj022B0DDC* self)
{
    PAINTSPLASH_FUNC(0x022B0DDC, void, self);
    self->mField0x0 += 1u;
}

VERIFY(0x022B0DDC, incrementField0x0_022B0DDC);
