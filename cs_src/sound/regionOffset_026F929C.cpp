#include "paintsplash.h"

struct SoundBlock026F929C {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(SoundBlock026F929C, mOffset, 0x4);
PAINTSPLASH_OFFSET(SoundBlock026F929C, mSize, 0x8);

PAINTSPLASH_OPAQUE(StreamFileDirectory026F929C);

static u32 regionOffset_026F929C(StreamFileDirectory026F929C* self)
{
    PAINTSPLASH_FUNC(0x026F929C, u32, self);
    return gabi::call<SoundBlock026F929C*>(0x026F916C, self, 0x4003u)->mOffset;
}

VERIFY(0x026F929C, regionOffset_026F929C);
