#include "paintsplash.h"

struct Self0260E7E0 {
    u8 _pad0x00[0x44];
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
    u8 _pad0x60[0x150];
    be<u32> mField0x1B0;
};

PAINTSPLASH_OFFSET(Self0260E7E0, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self0260E7E0, mField0x1B0, 0x1B0);

static void releaseHeld0260E7E0(Self0260E7E0* self)
{
    PAINTSPLASH_FUNC(0x0260E7E0, void, self);
    gabi::call<void>(0x0262F958, self->mField0x50.get());
    gabi::call<void>(0x0262F958, self->mField0x54.get());
    gabi::call<void>(0x0242660C, self->mField0x58.get());
    gabi::call<void>(0x0260E744, self->mField0x1B0.get());
    u32 held = self->mField0x5C.get();
    u32 fn = gabi::load<u32>(gabi::load<u32>(held + 4u) + 0x24u);
    gabi::call_ptr<void>(fn, held);
    if (self->mField0x48.get() != 0u) {
        gabi::call<void>(0x0262E920, gabi::load<u32>(0x100B5F74u), self->mField0x48.get());
        self->mField0x48 = 0u;
    }
    if (self->mField0x4C.get() != 0u) {
        gabi::call<void>(0x0262E920, gabi::load<u32>(0x100B5F74u), self->mField0x4C.get());
        self->mField0x4C = 0u;
    }
    u32 other = self->mField0x44.get();
    if (other != 0u) {
        u32 otherFn = gabi::load<u32>(gabi::load<u32>(other + 0x2B4u) + 0x34u);
        gabi::call_ptr<void>(otherFn, self->mField0x44.get());
        self->mField0x44 = 0u;
    }
}

VERIFY(0x0260E7E0, releaseHeld0260E7E0);
