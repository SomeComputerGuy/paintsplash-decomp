#include "paintsplash.h"

struct Source0240FEC8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Dest0240FEC8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x365];
    be<u8> mField0x375;
};

PAINTSPLASH_OFFSET(Dest0240FEC8, mField0x375, 0x375);

static void setByteFlagAndCopyWords_0240FEC8(Dest0240FEC8* self, Source0240FEC8* source)
{
    PAINTSPLASH_FUNC(0x0240FEC8, void, self, source);
    self->mField0x375 = 1; self->mField0x4 = source->mField0x0; self->mField0x8 = source->mField0x4; self->mField0xC = source->mField0x8;
}

VERIFY(0x0240FEC8, setByteFlagAndCopyWords_0240FEC8);
