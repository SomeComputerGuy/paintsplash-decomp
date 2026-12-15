#include "paintsplash.h"

struct Self0222CB3C {
    u8 _pad0x54[0x54];
    be<u32> mVtable0x54;
    u8 _pad0x20[0x20];
    be<u32> mField0x78;
    u8 _pad0xA[0xA];
    be<s16> mField0x86;
};

PAINTSPLASH_OFFSET(Self0222CB3C, mVtable0x54, 0x54);
PAINTSPLASH_OFFSET(Self0222CB3C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Self0222CB3C, mField0x86, 0x86);

static void construct0222CB3C(Self0222CB3C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0222CB3C, void, self, flags);
    if (self == nullptr) return;
    u32 field0x78 = (self->mVtable0x54 = 0x10028228u, self->mField0x78);
    if (field0x78 != 0u) gabi::call<void>(0x0222CA18, field0x78, (s32)self->mField0x86);
    gabi::call<void>(0x022318C8, self, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0222CB3C, construct0222CB3C);
