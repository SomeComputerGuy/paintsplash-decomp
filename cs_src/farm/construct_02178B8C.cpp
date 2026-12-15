#include "paintsplash.h"

struct Object02178B8C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02178B8C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02178B8C, mField0x14, 0x14);

static void construct_02178B8C(Object02178B8C* self)
{
    PAINTSPLASH_FUNC(0x02178B8C, void, self);
    gabi::call<void>(0x021302F0, self);
    self->mField0x10 = 1, self->mField0x14 = 0;
}

VERIFY(0x02178B8C, construct_02178B8C);
