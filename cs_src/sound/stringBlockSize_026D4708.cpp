#include "paintsplash.h"

struct ArchiveBlock026D4708 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ArchiveBlock026D4708, mOffset, 0x4);
PAINTSPLASH_OFFSET(ArchiveBlock026D4708, mSize, 0x8);

PAINTSPLASH_OPAQUE(SoundArchiveHeader026D4708);

static u32 stringBlockSize_026D4708(SoundArchiveHeader026D4708* self)
{
    PAINTSPLASH_FUNC(0x026D4708, u32, self);
    return gabi::call<ArchiveBlock026D4708*>(0x026D2A98, self, 0x2000u)->mSize;
}

VERIFY(0x026D4708, stringBlockSize_026D4708);
