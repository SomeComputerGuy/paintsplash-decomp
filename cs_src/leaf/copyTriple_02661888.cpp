#include "paintsplash.h"

struct SourceTriple02661888 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Dest02661888 {
    u8 _pad0x264[0x264];
    be<u32> mField0x264;
    be<u32> mField0x268;
    be<u32> mField0x26C;
};

PAINTSPLASH_OFFSET(SourceTriple02661888, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceTriple02661888, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceTriple02661888, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest02661888, mField0x264, 0x264);
PAINTSPLASH_OFFSET(Dest02661888, mField0x268, 0x268);
PAINTSPLASH_OFFSET(Dest02661888, mField0x26C, 0x26C);

static void copyTriple_02661888(Dest02661888* self, SourceTriple02661888* source)
{
    PAINTSPLASH_FUNC(0x02661888, void, self, source);
    self->mField0x264 = source->mField0x0, self->mField0x268 = source->mField0x4,
        self->mField0x26C = source->mField0x8;
}

VERIFY(0x02661888, copyTriple_02661888);
