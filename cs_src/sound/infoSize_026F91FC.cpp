#include "paintsplash.h"

struct SoundBlock026F91FC {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(SoundBlock026F91FC, mOffset, 0x4);
PAINTSPLASH_OFFSET(SoundBlock026F91FC, mSize, 0x8);

PAINTSPLASH_OPAQUE(StreamFileDirectory026F91FC);

static u32 infoSize_026F91FC(StreamFileDirectory026F91FC* self)
{
    PAINTSPLASH_FUNC(0x026F91FC, u32, self);
    return gabi::call<SoundBlock026F91FC*>(0x026F916C, self, 0x4000u)->mSize;
}

VERIFY(0x026F91FC, infoSize_026F91FC);
