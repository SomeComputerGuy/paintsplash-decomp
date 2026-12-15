#include "paintsplash.h"

struct Holder0263BF88 {
    u8 _pad0x0[0x80];
    be<u32> mCount0x80;
};

PAINTSPLASH_OFFSET(Holder0263BF88, mCount0x80, 0x80);

static u32 releaseArrayElements_0263BF88(Holder0263BF88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0263BF88, u32, self, flags);
    u32 selfAddress = gabi::ea(self);
    if (selfAddress == 0) {
        return 0;
    }
    u32 result = selfAddress;
    u32 index = 0;
    while ((s32)index < (s32)self->mCount0x80) {
        result = gabi::call<u32>(0x0241406C, gabi::load<u32>(selfAddress + index * 4u));
        gabi::store<u32>(selfAddress + index * 4u, 0u);
        index += 1;
    }
    self->mCount0x80 = 0;
    if ((flags & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, selfAddress);
    }
    return result;
}

VERIFY(0x0263BF88, releaseArrayElements_0263BF88);
