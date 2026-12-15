#include "paintsplash.h"

struct Event0243786C {
    u8 _pad0x70[0x70];
    be<u32> mState0x70;
};

PAINTSPLASH_OFFSET(Event0243786C, mState0x70, 0x70);

static u32 setGqrRegistersAndSignal_0243786C(u32 unused, Event0243786C* self)
{
    PAINTSPLASH_FUNC(0x0243786C, u32, unused, self);
    gabi::cpu->gqr[0x2u & ~1u] = 0x00040004u & ~1u, gabi::cpu->gqr[0x3u | 1u] = 0x00050005u | 1u, gabi::cpu->gqr[0x4u & ~3u] = 0x00060006u & ~1u, gabi::cpu->gqr[0x5u | 1u] = 0x00070007u | 1u, gabi::call<void>(0x024377F8, self);
    gabi::call<void>(0xC00047C0u, gabi::ea(self) + 0x74u);
    self->mState0x70 = 3u;
    return 0;
}

VERIFY(0x0243786C, setGqrRegistersAndSignal_0243786C);
