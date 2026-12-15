#include "paintsplash.h"

struct Object025BDFE4 {
    u8 _pad0x0[0x264];
    be<u32> mField0x264;
};

PAINTSPLASH_OFFSET(Object025BDFE4, mField0x264, 0x264);

static void initIfPresent_025BDFE4(Object025BDFE4* self, u32 other)
{
    PAINTSPLASH_FUNC(0x025BDFE4, void, self, other);
    if (self != nullptr) {
        self->mField0x264 = 0x10087C10;
        gabi::call<u32>(0x025BDF64, self);
        if ((other & 1) != 0)
            gabi::call<u32>(0x0241406C, self);
    }
}

VERIFY(0x025BDFE4, initIfPresent_025BDFE4);
