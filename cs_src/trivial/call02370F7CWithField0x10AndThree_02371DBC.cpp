#include "paintsplash.h"

struct InnerField0x1002371DBC {
    u8 _opaque;
};

struct Obj02371DBC {
    u8 _pad0x10[0x10];
    gptr<InnerField0x1002371DBC> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02371DBC, mField0x10, 0x10);

static u32 call02370F7CWithField0x10AndThree_02371DBC(Obj02371DBC* self)
{
    PAINTSPLASH_FUNC(0x02371DBC, u32, self);
    return gabi::call<u32>(0x02370F7C, self->mField0x10.get(), 3u);
}

VERIFY(0x02371DBC, call02370F7CWithField0x10AndThree_02371DBC);
