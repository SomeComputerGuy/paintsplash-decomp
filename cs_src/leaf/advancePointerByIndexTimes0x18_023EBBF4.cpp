#include "paintsplash.h"

struct Object023EBBF4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object023EBBF4, mField0x0, 0x0);

static Pair32 advancePointerByIndexTimes0x18_023EBBF4(Object023EBBF4* self, u32 index, u32 total)
{
    PAINTSPLASH_FUNC(0x023EBBF4, Pair32, self, index, total);
    return Pair32{self->mField0x0 + index * 0x18u, total - index};
}

VERIFY(0x023EBBF4, advancePointerByIndexTimes0x18_023EBBF4);
