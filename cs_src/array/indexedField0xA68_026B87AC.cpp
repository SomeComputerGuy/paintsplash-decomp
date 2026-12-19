#include "paintsplash.h"
#include "Class_026B4C44.h"

struct Inner026B87AC {
    u8 _pad0x34[0x34];
    be<u32> mIndex0x34;
};

struct Other026B87AC {
    u8 _pad0x140[0x140];
    gptr<Inner026B87AC> mInner0x140;
};

PAINTSPLASH_OFFSET(Inner026B87AC, mIndex0x34, 0x34);
PAINTSPLASH_OFFSET(Other026B87AC, mInner0x140, 0x140);

static u32 indexedField0xA68_026B87AC(Class_026B4C44* self, Other026B87AC* other)
{
    PAINTSPLASH_FUNC(0x026B87AC, u32, self, other);
    u32 index = (s32)self->mIndex0x9D4 != 0 ? (u32)self->mIndex0x9D4 : (u32)other->mInner0x140->mIndex0x34;
    return gabi::load<u32>(gabi::ea(self) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu) + 0xA68u);
}

VERIFY(0x026B87AC, indexedField0xA68_026B87AC);
