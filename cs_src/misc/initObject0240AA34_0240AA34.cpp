#include "paintsplash.h"

struct Object0240AA34 {
    u8 _pad0x310[0x310];
    be<u32> mField0x310;
};

PAINTSPLASH_OFFSET(Object0240AA34, mField0x310, 0x310);

static void initObject0240AA34(Object0240AA34* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0240AA34, void, self, flag);
    if (self != nullptr) {
        gabi::call<void>(0x0240A8F0, self);
        if (gabi::ea(self) + 0x310u != 0) {
            gabi::call<void>(0x0226BF4C, self->mField0x310.get(), 3u);
        }
        gabi::call<void>(0x0240A484, gabi::ea(self) + 0x134u);
        if ((flag & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x0240AA34, initObject0240AA34);
