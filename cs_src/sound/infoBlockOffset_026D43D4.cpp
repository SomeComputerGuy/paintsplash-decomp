#include "paintsplash.h"

struct ArchiveBlock026D43D4 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ArchiveBlock026D43D4, mOffset, 0x4);
PAINTSPLASH_OFFSET(ArchiveBlock026D43D4, mSize, 0x8);

PAINTSPLASH_OPAQUE(SoundArchiveHeader026D43D4);

static u32 infoBlockOffset_026D43D4(SoundArchiveHeader026D43D4* self)
{
    PAINTSPLASH_FUNC(0x026D43D4, u32, self);
    return gabi::call<ArchiveBlock026D43D4*>(0x026D2A98, self, 0x2001u)->mOffset;
}

VERIFY(0x026D43D4, infoBlockOffset_026D43D4);
