#include "paintsplash.h"

struct SourceTriple026618AC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Dest026618AC {
    u8 _pad0x270[0x270];
    be<u32> mField0x270;
    be<u32> mField0x274;
    be<u32> mField0x278;
};

PAINTSPLASH_OFFSET(SourceTriple026618AC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceTriple026618AC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceTriple026618AC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest026618AC, mField0x270, 0x270);
PAINTSPLASH_OFFSET(Dest026618AC, mField0x274, 0x274);
PAINTSPLASH_OFFSET(Dest026618AC, mField0x278, 0x278);

static void copyTriple_026618AC(Dest026618AC* self, SourceTriple026618AC* source)
{
    PAINTSPLASH_FUNC(0x026618AC, void, self, source);
    self->mField0x270 = source->mField0x0, self->mField0x274 = source->mField0x4,
        self->mField0x278 = source->mField0x8;
}

VERIFY(0x026618AC, copyTriple_026618AC);
