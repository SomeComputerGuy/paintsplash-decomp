#include "paintsplash.h"

struct TrackBlock0241445C {
    be<u32> mBlock0x0;
};

PAINTSPLASH_OFFSET(TrackBlock0241445C, mBlock0x0, 0);

static u32 trackBlockAndCall_0241445C(TrackBlock0241445C* self, u32 block)
{
    PAINTSPLASH_FUNC(0x0241445C, u32, self, block);
    self->mBlock0x0 = block;
    return gabi::call<u32>(0xC00044F8u, block, gabi::ea(self) + 0xA0u, 0x290u);
}

VERIFY(0x0241445C, trackBlockAndCall_0241445C);
