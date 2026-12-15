#include "paintsplash.h"

struct ArchiveBlock026D43FC {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ArchiveBlock026D43FC, mOffset, 0x4);
PAINTSPLASH_OFFSET(ArchiveBlock026D43FC, mSize, 0x8);

PAINTSPLASH_OPAQUE(SoundArchiveHeader026D43FC);

static u32 infoBlockSize_026D43FC(SoundArchiveHeader026D43FC* self)
{
    PAINTSPLASH_FUNC(0x026D43FC, u32, self);
    return gabi::call<ArchiveBlock026D43FC*>(0x026D2A98, self, 0x2001u)->mSize;
}

VERIFY(0x026D43FC, infoBlockSize_026D43FC);
