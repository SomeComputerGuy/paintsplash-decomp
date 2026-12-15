#include "paintsplash.h"

struct Obj0226EE24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj0226EE24, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0226EE24, mField0x4, 0x4);

static u32 check0226EE24(Obj0226EE24* self)
{
    PAINTSPLASH_FUNC(0x0226EE24, u32, self);
    u32 first = self->mField0x0;
    if (first != 0 && gabi::call<u32>(0x0233A9A8, first) == 0) {
        return 0;
    }
    u32 second = self->mField0x4;
    if (second == 0) {
        return 1;
    }
    return gabi::call<u32>(0x0233A9A8, second) != 0 ? 1u : 0u;
}

VERIFY(0x0226EE24, check0226EE24);
