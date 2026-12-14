#include "paintsplash.h"

struct Obj02249E40 {
    u8 _pad0x119[0x119];
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Obj02249E40, mField0x119, 0x119);

static void setField0x119To1_02249E40(u32 unusedArgR3, Obj02249E40* self)
{
    PAINTSPLASH_FUNC(0x02249E40, void, unusedArgR3, self);
    self->mField0x119 = 1;
    gabi::call<void>(0x02247598, unusedArgR3, self);
}

VERIFY(0x02249E40, setField0x119To1_02249E40);
