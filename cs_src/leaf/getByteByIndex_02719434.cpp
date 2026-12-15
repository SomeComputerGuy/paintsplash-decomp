#include "paintsplash.h"

struct ByteHolder02719434 {
    u8 _pad0x418[0x418];
    be<u8> mBytes0x418[3];
};

PAINTSPLASH_OFFSET(ByteHolder02719434, mBytes0x418, 0x418);

static u32 getByteByIndex_02719434(ByteHolder02719434* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02719434, u32, self, index);
    switch (index) {
    case 1:
        return self->mBytes0x418[0].get();
    case 2:
        return self->mBytes0x418[1].get();
    case 3:
        return self->mBytes0x418[2].get();
    default:
        return 0;
    }
}

VERIFY(0x02719434, getByteByIndex_02719434);
