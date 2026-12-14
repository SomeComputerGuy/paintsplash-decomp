#include "paintsplash.h"

struct Object02138EF0 {
    u8 _pad0x10C[0x10C];
    be<u32> mField0x10C;
};

PAINTSPLASH_OFFSET(Object02138EF0, mField0x10C, 0x10C);

static void call025BF134WithGlobalObjectIfField0x10CSet_02138EF0(Object02138EF0* self)
{
    PAINTSPLASH_FUNC(0x02138EF0, void, self);
    if (self->mField0x10C == 0) return;
    gabi::call<void>(0x025BF134, gabi::load<u32>(gabi::load<u32>(0x100B5F2Cu) + 0x358u));
}

VERIFY(0x02138EF0, call025BF134WithGlobalObjectIfField0x10CSet_02138EF0);
