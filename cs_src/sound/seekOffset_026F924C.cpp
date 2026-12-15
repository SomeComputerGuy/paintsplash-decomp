#include "paintsplash.h"

struct SoundBlock026F924C {
    be<u16> mKind;
    be<u16> mReserved;
    be<u32> mOffset;
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(SoundBlock026F924C, mOffset, 0x4);
PAINTSPLASH_OFFSET(SoundBlock026F924C, mSize, 0x8);

PAINTSPLASH_OPAQUE(StreamFileDirectory026F924C);

static u32 seekOffset_026F924C(StreamFileDirectory026F924C* self)
{
    PAINTSPLASH_FUNC(0x026F924C, u32, self);
    return gabi::call<SoundBlock026F924C*>(0x026F916C, self, 0x4001u)->mOffset;
}

VERIFY(0x026F924C, seekOffset_026F924C);
