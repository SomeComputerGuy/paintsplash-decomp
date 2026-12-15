#include "paintsplash.h"

struct WaveBlock026F2308 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(WaveBlock026F2308, mOffset, 0x4);
PAINTSPLASH_OFFSET(WaveBlock026F2308, mSize, 0x8);

PAINTSPLASH_OPAQUE(WaveArchiveHeader026F2308);

static u32 tableOffset_026F2308(WaveArchiveHeader026F2308* self)
{
    PAINTSPLASH_FUNC(0x026F2308, u32, self);
    return gabi::call<WaveBlock026F2308*>(0x026F22D8, self, 0x6800u)->mOffset;
}

VERIFY(0x026F2308, tableOffset_026F2308);
