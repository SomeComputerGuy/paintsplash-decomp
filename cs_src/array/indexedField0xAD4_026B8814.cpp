#include "paintsplash.h"
#include "Class_026B4C44.h"

struct Inner026B8814 {
    u8 _pad0x34[0x34];
    be<u32> mIndex0x34;
};

struct Other026B8814 {
    u8 _pad0x140[0x140];
    gptr<Inner026B8814> mInner0x140;
};

PAINTSPLASH_OFFSET(Inner026B8814, mIndex0x34, 0x34);
PAINTSPLASH_OFFSET(Other026B8814, mInner0x140, 0x140);

static u32 indexedField0xAD4_026B8814(Class_026B4C44* self, Other026B8814* other)
{
    PAINTSPLASH_FUNC(0x026B8814, u32, self, other);
    u32 index = (s32)self->mIndex0x9D4 != 0 ? (u32)self->mIndex0x9D4 : (u32)other->mInner0x140->mIndex0x34;
    return gabi::load<u32>(gabi::ea(self) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu) + 0xAD4u);
}

VERIFY(0x026B8814, indexedField0xAD4_026B8814);
