#include "paintsplash.h"

struct Obj020161F8 {
    u8 _pad0x4[0x4];
    be<u32> mVTable0x4;
    be<u32> mObject0x8;
    be<s32> mKind0xC;
};

PAINTSPLASH_OFFSET(Obj020161F8, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Obj020161F8, mObject0x8, 0x8);
PAINTSPLASH_OFFSET(Obj020161F8, mKind0xC, 0xC);

static void destroyWithKind_020161F8(Obj020161F8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020161F8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    s32 kind = self->mKind0xC; self->mVTable0x4 = 0x10002198u;
    if (kind > 0) {
        gabi::call<void>(0x0274A108u, self->mObject0x8.get());
    } else if (kind < 0) {
        gabi::call<void>(0x024140A0u, self->mObject0x8.get());
    }
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x020161F8, destroyWithKind_020161F8);
