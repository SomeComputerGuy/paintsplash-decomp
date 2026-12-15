#include "paintsplash.h"

struct Object02117738 {
    u8 _pad0x268[0x268];
    be<u32> mField0x268;
};

PAINTSPLASH_OFFSET(Object02117738, mField0x268, 0x268);
PAINTSPLASH_SIZE(Object02117738, 0x26C);

static void process02117738(Object02117738* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02117738, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x268 = 0x1001635Cu;
    gabi::call<void>(0x021175BC, self);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02117738, process02117738);
