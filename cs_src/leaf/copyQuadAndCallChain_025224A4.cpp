#include "paintsplash.h"

struct Quad025224A4 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

PAINTSPLASH_OFFSET(Quad025224A4, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(Quad025224A4, mWord0x08, 0x08);
PAINTSPLASH_OFFSET(Quad025224A4, mWord0x0C, 0x0C);

static u32 copyQuadAndCallChain_025224A4(Quad025224A4* self)
{
    PAINTSPLASH_FUNC(0x025224A4, u32, self);
    gabi::Local<Quad025224A4> local;
    local->mWord0x00 = self->mWord0x00, local->mWord0x04 = self->mWord0x04, local->mWord0x08 = self->mWord0x08, local->mWord0x0C = self->mWord0x0C;
    return gabi::call<u32>(0x02512F68, gabi::call<u32>(0x0226DBCC, local.get()));
}

VERIFY(0x025224A4, copyQuadAndCallChain_025224A4);
