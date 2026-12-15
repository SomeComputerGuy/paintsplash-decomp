#include "paintsplash.h"

struct SoundBlock026F9274 {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(SoundBlock026F9274, mOffset, 0x4);
PAINTSPLASH_OFFSET(SoundBlock026F9274, mSize, 0x8);

PAINTSPLASH_OPAQUE(StreamFileDirectory026F9274);

static u32 dataOffset_026F9274(StreamFileDirectory026F9274* self)
{
    PAINTSPLASH_FUNC(0x026F9274, u32, self);
    return gabi::call<SoundBlock026F9274*>(0x026F916C, self, 0x4002u)->mOffset;
}

VERIFY(0x026F9274, dataOffset_026F9274);
