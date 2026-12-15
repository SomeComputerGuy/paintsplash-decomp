#include "paintsplash.h"

struct State0273C47C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x30[0x30 - 0x10];
    be<u8> mField0x30;
    u8 _pad0x34[0x34 - 0x31];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(State0273C47C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(State0273C47C, mField0x44, 0x44);

static void initState0273C47C(State0273C47C* self)
{
    PAINTSPLASH_FUNC(0x0273C47C, void, self);
    self->mField0x3C = 0;
    self->mField0x38 = self->mField0x3C;
    self->mField0x44 = self->mField0x38;
    self->mField0x40 = self->mField0x44;
    self->mField0x30 = (u8)self->mField0x40;
    self->mField0xC = (u32)self->mField0x30;
    self->mField0x8 = self->mField0xC;
    self->mField0x34 = self->mField0x8;
}

VERIFY(0x0273C47C, initState0273C47C);
