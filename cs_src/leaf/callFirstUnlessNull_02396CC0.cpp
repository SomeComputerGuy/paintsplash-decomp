#include "paintsplash.h"

struct Holder02396CC0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02396CC0, mField0x0, 0x0);

static u32 callFirstUnlessNull_02396CC0(Holder02396CC0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02396CC0, u32, self, flags);
    if (!gabi::ea(self)) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x02374598, static_cast<u32>(self->mField0x0));
    if ((flags & 1u) == 0) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02396CC0, callFirstUnlessNull_02396CC0);
