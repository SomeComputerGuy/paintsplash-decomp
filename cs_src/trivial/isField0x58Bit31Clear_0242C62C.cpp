#include "paintsplash.h"

struct Obj0242C62C {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Obj0242C62C, mField0x58, 0x58);

static u32 isField0x58Bit31Clear_0242C62C(Obj0242C62C* self)
{
    PAINTSPLASH_FUNC(0x0242C62C, u32, self);
    u32 value = self->mField0x58;
    return ((value >> 31) ^ 1u);
}

VERIFY(0x0242C62C, isField0x58Bit31Clear_0242C62C);
