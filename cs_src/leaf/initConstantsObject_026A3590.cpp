#include "paintsplash.h"

struct Object026A3590 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object026A3590, mField0x8, 0x8);

static void initConstantsObject_026A3590(Object026A3590* self)
{
    PAINTSPLASH_FUNC(0x026A3590, void, self);
    self->mField0x0 = 0x02040000u; self->mField0x4 = 0x000FFC00u; self->mField0x8 = 0x80000000u;
}

VERIFY(0x026A3590, initConstantsObject_026A3590);
