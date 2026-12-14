#include "paintsplash.h"

struct Source026EBACC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object026EBACC {
    u8 _pad0x8C[0x8C];
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
};

PAINTSPLASH_OFFSET(Source026EBACC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source026EBACC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source026EBACC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026EBACC, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Object026EBACC, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Object026EBACC, mField0x94, 0x94);

static void copyFields8C90And94FromSource_026EBACC(Object026EBACC* self, Source026EBACC* source)
{
    PAINTSPLASH_FUNC(0x026EBACC, void, self, source);
    self->mField0x8C = source->mField0x0; self->mField0x90 = source->mField0x4; self->mField0x94 = source->mField0x8;
}

VERIFY(0x026EBACC, copyFields8C90And94FromSource_026EBACC);
