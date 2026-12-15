#include "paintsplash.h"

struct WaveArchiveReader026F6B00 {
    u8 _pad0x8[0x8];
    gptr<be<u32>> mCachedAddresses;
};

PAINTSPLASH_OFFSET(WaveArchiveReader026F6B00, mCachedAddresses, 0x8);

static void clearCachedAddresses026F6B00(WaveArchiveReader026F6B00* self)
{
    PAINTSPLASH_FUNC(0x026F6B00, void, self);
    for (u32 i = 0; i < gabi::call<u32>(0x026F6AE0, self); ++i) self->mCachedAddresses.get()[i] = 0;
}

VERIFY(0x026F6B00, clearCachedAddresses026F6B00);
