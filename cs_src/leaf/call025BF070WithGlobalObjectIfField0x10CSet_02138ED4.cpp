#include "paintsplash.h"

struct Object02138ED4 {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(Object02138ED4, mField0x10C, 0x10C);

static void call025BF070WithGlobalObjectIfField0x10CSet_02138ED4(Object02138ED4* self)
{
    PAINTSPLASH_FUNC(0x02138ED4, void, self);
    u32 field = self->mField0x10C;
    if (field == 0) return;
    gabi::call<void>(0x025BF070, gabi::load<u32>(gabi::load<u32>(0x100B5F2Cu) + 0x358u), field);
}

VERIFY(0x02138ED4, call025BF070WithGlobalObjectIfField0x10CSet_02138ED4);
