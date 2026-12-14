#include "paintsplash.h"

struct Obj02248BE4 {
    u8 _pad0x119[0x119];
    be<u8> mField0x119;
};

PAINTSPLASH_OFFSET(Obj02248BE4, mField0x119, 0x119);

static void clearField0x119_02248BE4(u32 unusedArgR3, Obj02248BE4* self)
{
    PAINTSPLASH_FUNC(0x02248BE4, void, unusedArgR3, self);
    self->mField0x119 = 0;
    gabi::call<void>(0x02247598, unusedArgR3, self);
}

VERIFY(0x02248BE4, clearField0x119_02248BE4);
