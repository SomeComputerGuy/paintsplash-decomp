#include "paintsplash.h"

struct Typed022037FC {
    u8 _pad0x4[0x4];
    be<u32> mType0x4;
};

PAINTSPLASH_OFFSET(Typed022037FC, mType0x4, 0x4);

static u32 dispatchTyped_022037FC(Typed022037FC* self)
{
    PAINTSPLASH_FUNC(0x022037FC, u32, self);
    u32 type = self->mType0x4;
    if (type < 3u) {
        if (type == 0u)
            return gabi::call<u32>(0x02203770, self);
        if (type == 1u)
            return gabi::call<u32>(0x02203754, self);
        return gabi::call<u32>(0x0220378C, self);
    }
    if (type == 3u)
        return gabi::call<u32>(0x022037A8, self);
    if (type == 4u)
        return gabi::call<u32>(0x022037C4, self);
    if (type == 5u)
        return gabi::call<u32>(0x022037E0, self);
    return 0;
}

VERIFY(0x022037FC, dispatchTyped_022037FC);
