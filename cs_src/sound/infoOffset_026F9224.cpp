#include "paintsplash.h"

struct SoundBlock026F9224 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(SoundBlock026F9224, mOffset, 0x4);
PAINTSPLASH_OFFSET(SoundBlock026F9224, mSize, 0x8);

PAINTSPLASH_OPAQUE(StreamFileDirectory026F9224);

static u32 infoOffset_026F9224(StreamFileDirectory026F9224* self)
{
    PAINTSPLASH_FUNC(0x026F9224, u32, self);
    return gabi::call<SoundBlock026F9224*>(0x026F916C, self, 0x4000u)->mOffset;
}

VERIFY(0x026F9224, infoOffset_026F9224);
