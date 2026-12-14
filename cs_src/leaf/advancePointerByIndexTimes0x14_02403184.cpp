#include "paintsplash.h"

struct Object02403184 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object02403184, mField0x0, 0x0);

static Pair32 advancePointerByIndexTimes0x14_02403184(Object02403184* self, u32 index, u32 total)
{
    PAINTSPLASH_FUNC(0x02403184, Pair32, self, index, total);
    return Pair32{self->mField0x0 + index * 0x14u, total - index};
}

VERIFY(0x02403184, advancePointerByIndexTimes0x14_02403184);
