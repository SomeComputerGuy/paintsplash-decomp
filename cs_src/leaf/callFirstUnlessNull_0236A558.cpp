#include "paintsplash.h"

struct Holder0236A558 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder0236A558, mField0x0, 0x0);

static u32 callFirstUnlessNull_0236A558(Holder0236A558* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236A558, u32, self, flags);
    if (!gabi::ea(self)) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x0241413C, static_cast<u32>(self->mField0x0));
    if ((flags & 1u) == 0) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x0236A558, callFirstUnlessNull_0236A558);
