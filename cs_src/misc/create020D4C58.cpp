#include "paintsplash.h"

struct Block020D4C58 {
    be<u32> mData0x0;
    be<u32> mData0x4;
    be<u32> mData0x8;
};

PAINTSPLASH_OFFSET(Block020D4C58, mData0x0, 0x0);
PAINTSPLASH_OFFSET(Block020D4C58, mData0x4, 0x4);
PAINTSPLASH_OFFSET(Block020D4C58, mData0x8, 0x8);

struct Obj020D4C58 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u8> mField0x18;
    u8 _pad0x19[0x7];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Obj020D4C58, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj020D4C58, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj020D4C58, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj020D4C58, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj020D4C58, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj020D4C58, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj020D4C58, mField0x2C, 0x2C);

static Obj020D4C58* create020D4C58(Obj020D4C58* self)
{
    PAINTSPLASH_FUNC(0x020D4C58, Obj020D4C58*, self);
    if (!self) {
        self = gabi::call<Obj020D4C58*>(0x02413DAC, 0x38u);
        if (!self)
            return self;
    }
    gabi::call<void>(0x020FBCCC, self);
    if (gabi::ea(self) + 0x24u == 0) {
        Block020D4C58* block = gabi::call<Block020D4C58*>(0x02413DAC, 0x14u);
        if (block) {
            block->mData0x4 = 0; block->mData0x0 = 0; block->mData0x8 = 0;
        }
    } else {
        self->mField0x28 = 0; self->mField0x24 = 0; self->mField0x2C = 0;
    }
    self->mField0x10 = 0; self->mField0x14 = 0; self->mField0x20 = 0; self->mField0x18 = 0;
    return self;
}

VERIFY(0x020D4C58, create020D4C58);
