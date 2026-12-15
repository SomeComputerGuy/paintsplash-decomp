#include "paintsplash.h"

struct ArchiveBlock026D2AC8 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ArchiveBlock026D2AC8, mOffset, 0x4);
PAINTSPLASH_OFFSET(ArchiveBlock026D2AC8, mSize, 0x8);

PAINTSPLASH_OPAQUE(SoundArchiveHeader026D2AC8);

static u32 fileBlockOffset_026D2AC8(SoundArchiveHeader026D2AC8* self)
{
    PAINTSPLASH_FUNC(0x026D2AC8, u32, self);
    return gabi::call<ArchiveBlock026D2AC8*>(0x026D2A98, self, 0x2002u)->mOffset;
}

VERIFY(0x026D2AC8, fileBlockOffset_026D2AC8);
