#include "paintsplash.h"

struct WaveBlock026F2358 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(WaveBlock026F2358, mOffset, 0x4);
PAINTSPLASH_OFFSET(WaveBlock026F2358, mSize, 0x8);

PAINTSPLASH_OPAQUE(WaveArchiveHeader026F2358);

static u32 dataOffset_026F2358(WaveArchiveHeader026F2358* self)
{
    PAINTSPLASH_FUNC(0x026F2358, u32, self);
    return gabi::call<WaveBlock026F2358*>(0x026F22D8, self, 0x6801u)->mOffset;
}

VERIFY(0x026F2358, dataOffset_026F2358);
