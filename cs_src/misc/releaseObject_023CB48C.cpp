#include "paintsplash.h"


struct Self023CB48C {
    u8 _pad0x4AC[0x4AC];
    be<u32> mField0x4AC;
    be<u32> mField0x4B0;
};

PAINTSPLASH_OFFSET(Self023CB48C, mField0x4AC, 0x4AC);
PAINTSPLASH_OFFSET(Self023CB48C, mField0x4B0, 0x4B0);

static u32 releaseObject_023CB48C(Self023CB48C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023CB48C, u32, self, flags);
    if (self == nullptr) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x0274616C, gabi::at<void>(self->mField0x4AC), 0xFFFFFFFFu, 0xCu, 0u, 1u);
    self->mField0x4B0 = 0, self->mField0x4AC = 0;
    if ((flags & 1u) != 0) {
        return gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x023CB48C, releaseObject_023CB48C);
