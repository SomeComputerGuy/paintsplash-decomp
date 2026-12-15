#include "paintsplash.h"

struct WaveArchiveReader026F6A98 {
    be<u32> mHeader;
    be<u32> mTable;
    be<u32> mCachedAddresses;
    be<u8> mValid;
};

static WaveArchiveReader026F6A98* constructEmpty_026F6A98(WaveArchiveReader026F6A98* self)
{
    PAINTSPLASH_FUNC(0x026F6A98, WaveArchiveReader026F6A98*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<WaveArchiveReader026F6A98*>(0x02413DACu, 0x10u);
    }
    if (gabi::ea(self) != 0) {
        self->mValid = 0; self->mHeader = 0; self->mCachedAddresses = 0; self->mTable = 0;
    }
    return self;
}

VERIFY(0x026F6A98, constructEmpty_026F6A98);
