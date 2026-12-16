#include "paintsplash.h"

struct Obj020240D0 {
    u8 _pad0x4[0x4];
    be<u32> mVTable0x4;
    be<u32> mObject0x8;
    be<s32> mKind0xC;
};

PAINTSPLASH_OFFSET(Obj020240D0, mVTable0x4, 0x4);
PAINTSPLASH_OFFSET(Obj020240D0, mObject0x8, 0x8);
PAINTSPLASH_OFFSET(Obj020240D0, mKind0xC, 0xC);

static void destroyWithKind_020240D0(Obj020240D0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020240D0, void, self, flags);
    if (self == nullptr) {
        return;
    }
    s32 kind = self->mKind0xC; self->mVTable0x4 = 0x1000235Cu;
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

VERIFY(0x020240D0, destroyWithKind_020240D0);
