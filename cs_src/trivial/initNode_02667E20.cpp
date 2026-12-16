#include "paintsplash.h"

struct Obj02667E20 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj02667E20, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02667E20, mField0x8, 0x8);

static void initNode_02667E20(Obj02667E20* self)
{
    PAINTSPLASH_FUNC(0x02667E20, void, self);
    u32 node = self->mField0x4;
    gabi::call<void>(0x02667D90, self, gabi::load<u32>(node + 4));
    node = self->mField0x4;
    gabi::store<u32>(node + 4, node);
    self->mField0x8 = 0, node = self->mField0x4;
    gabi::store<u32>(node, node);
    node = self->mField0x4;
    gabi::store<u32>(node + 8, node);
}

VERIFY(0x02667E20, initNode_02667E20);
