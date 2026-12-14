#include "paintsplash.h"

struct Obj02434B40 {
    u8 _pad0xB8[0xB8];
    be<u8> mField0xB8;
};

PAINTSPLASH_OFFSET(Obj02434B40, mField0xB8, 0xB8);

static u32 invertByteField0xB8_02434B40(Obj02434B40* self)
{
    PAINTSPLASH_FUNC(0x02434B40, u32, self);
    u32 value = self->mField0xB8.get();
    return value ^ 1u;
}

VERIFY(0x02434B40, invertByteField0xB8_02434B40);
