#include "paintsplash.h"

struct ArchiveBlock026D46E0 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(ArchiveBlock026D46E0, mOffset, 0x4);
PAINTSPLASH_OFFSET(ArchiveBlock026D46E0, mSize, 0x8);

PAINTSPLASH_OPAQUE(SoundArchiveHeader026D46E0);

static u32 stringBlockOffset_026D46E0(SoundArchiveHeader026D46E0* self)
{
    PAINTSPLASH_FUNC(0x026D46E0, u32, self);
    return gabi::call<ArchiveBlock026D46E0*>(0x026D2A98, self, 0x2000u)->mOffset;
}

VERIFY(0x026D46E0, stringBlockOffset_026D46E0);
