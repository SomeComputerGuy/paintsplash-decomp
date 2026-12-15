#include "paintsplash.h"

struct Object02437644 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
    u8 _pad0x98[0x98 - 0x74];
    be<u32> mThread0x98;
    u8 _pad0xA6[0xA6 - 0x9C];
    be<u8> mJoined0xA6;
};

PAINTSPLASH_OFFSET(Object02437644, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object02437644, mThread0x98, 0x98);
PAINTSPLASH_OFFSET(Object02437644, mJoined0xA6, 0xA6);

static void joinThreadIfNeeded_02437644(Object02437644* self)
{
    PAINTSPLASH_FUNC(0x02437644, void, self);
    if (gabi::call<s32>(0x025DDE50, self) != 0) {
        self->mField0x70 = 3; self->mJoined0xA6 = 1;
        return;
    }
    if ((s32)self->mField0x70.get() == 0) return; if (self->mJoined0xA6.get() != 0) return;
    gabi::call<void>(0xC00046F8u, self->mThread0x98.get(), 0u); self->mJoined0xA6 = 1;
}

VERIFY(0x02437644, joinThreadIfNeeded_02437644);
