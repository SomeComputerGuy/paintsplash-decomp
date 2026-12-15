#include "paintsplash.h"

struct Self021A15A4 {
    u8 _pad0x25C[0x25C];
    be<u32> mWord0x25C;
    be<u32> mWord0x260;
    be<u32> mWord0x264;
    be<u32> mWord0x268;
};
PAINTSPLASH_OFFSET(Self021A15A4, mWord0x25C, 0x25C);
PAINTSPLASH_OFFSET(Self021A15A4, mWord0x268, 0x268);

static u32 releaseHeldFields_021A15A4(Self021A15A4* self)
{
    PAINTSPLASH_FUNC(0x021A15A4, u32, self);
    gabi::call<u32>(0x0218ABA0, gabi::load<u32>(0x100B5F44u));
    if (self->mWord0x25C != 0u) {
        gabi::call<u32>(0x02379830, self->mWord0x25C.get());
        self->mWord0x25C = 0u;
    }
    if (self->mWord0x260 != 0u) {
        gabi::call<u32>(0x02374F8C, self->mWord0x260.get());
        self->mWord0x260 = 0u;
    }
    if (self->mWord0x264 != 0u) {
        gabi::call<u32>(0x02379830, self->mWord0x264.get());
        self->mWord0x264 = 0u;
    }
    u32 last = self->mWord0x268;
    if (last != 0u) {
        u32 result = gabi::call<u32>(0x02374F8C, last);
        self->mWord0x268 = 0u;
        return result;
    }
    return last;
}

VERIFY(0x021A15A4, releaseHeldFields_021A15A4);
