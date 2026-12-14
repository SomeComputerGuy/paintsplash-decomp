#include "paintsplash.h"

struct SourceTriple026618D0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Dest026618D0 {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
    be<u32> mField0x280;
    be<u32> mField0x284;
};

PAINTSPLASH_OFFSET(SourceTriple026618D0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceTriple026618D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceTriple026618D0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest026618D0, mField0x27C, 0x27C);
PAINTSPLASH_OFFSET(Dest026618D0, mField0x280, 0x280);
PAINTSPLASH_OFFSET(Dest026618D0, mField0x284, 0x284);

static void copyTriple_026618D0(Dest026618D0* self, SourceTriple026618D0* source)
{
    PAINTSPLASH_FUNC(0x026618D0, void, self, source);
    self->mField0x27C = source->mField0x0, self->mField0x280 = source->mField0x4,
        self->mField0x284 = source->mField0x8;
}

VERIFY(0x026618D0, copyTriple_026618D0);
