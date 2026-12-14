#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Container02269F20);

struct Object02269F20 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02269F20, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02269F20, mField0x8, 0x8);

static void call021C7EB8WithFieldArgs_02269F20(Object02269F20* self, Container02269F20* container)
{
    PAINTSPLASH_FUNC(0x02269F20, void, self, container);
    gabi::call<void>(0x021C7EB8, container, (u32)self->mField0x4, (u32)self->mField0x8);
}

VERIFY(0x02269F20, call021C7EB8WithFieldArgs_02269F20);
