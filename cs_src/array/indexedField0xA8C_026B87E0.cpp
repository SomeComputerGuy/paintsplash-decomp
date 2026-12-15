#include "paintsplash.h"

struct Inner026B87E0 {
    u8 _pad0x34[0x34];
    be<u32> mIndex0x34;
};

struct Other026B87E0 {
    u8 _pad0x140[0x140];
    gptr<Inner026B87E0> mInner0x140;
};

struct Self026B87E0 {
    u8 _pad0x9D4[0x9D4];
    be<u32> mIndex0x9D4;
};

PAINTSPLASH_OFFSET(Inner026B87E0, mIndex0x34, 0x34);
PAINTSPLASH_OFFSET(Other026B87E0, mInner0x140, 0x140);
PAINTSPLASH_OFFSET(Self026B87E0, mIndex0x9D4, 0x9D4);

static u32 indexedField0xA8C_026B87E0(Self026B87E0* self, Other026B87E0* other)
{
    PAINTSPLASH_FUNC(0x026B87E0, u32, self, other);
    u32 index = (s32)self->mIndex0x9D4 != 0 ? (u32)self->mIndex0x9D4 : (u32)other->mInner0x140->mIndex0x34;
    return gabi::load<u32>(gabi::ea(self) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu) + 0xA8Cu);
}

VERIFY(0x026B87E0, indexedField0xA8C_026B87E0);
