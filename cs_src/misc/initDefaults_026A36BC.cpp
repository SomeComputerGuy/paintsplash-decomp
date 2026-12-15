#include "paintsplash.h"

struct DefaultsObject026A36BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    u8 _pad0x74[0x74 - 0x40];
    be<u32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
    u8 _pad0xA0[0xA0 - 0x88];
    be<u32> mField0xA0;
};

static u32 initDefaults_026A36BC(DefaultsObject026A36BC* self)
{
    PAINTSPLASH_FUNC(0x026A36BC, u32, self);
    self->mField0x18 = 0;
    self->mField0x14 = 0x1A ^ self->mField0x18;
    self->mField0xC = 1 ^ self->mField0x14 ^ 0x1A;
    self->mField0x4 = 1 ^ self->mField0xC ^ 1;
    self->mField0x2C = self->mField0x4 ^ 1;
    self->mField0x10 = 1 ^ self->mField0x2C;
    self->mField0x24 = self->mField0x10 ^ 1;
    self->mField0x1C = 3 ^ self->mField0x24;
    self->mField0x28 = self->mField0x1C ^ 3;
    self->mField0x0 = 1 ^ self->mField0x28;
    self->mField0x20 = self->mField0x0 ^ 1;
    self->mField0x30 = self->mField0x20;
    self->mField0x38 = self->mField0x30;
    self->mField0x8 = 1 ^ self->mField0x38;
    self->mField0x34 = self->mField0x8 ^ 1;
    u32 field0x3C = (self->mField0x3C = self->mField0x34);
    u32 result = gabi::call<u32>(0x0274DF3C, gabi::ea(self) + 0x40, 13);
    self->mField0xA0 = (result - result) ^ field0x3C;
    self->mField0x84 = 0x10203 ^ self->mField0xA0;
    self->mField0x78 = 1 ^ self->mField0x84 ^ 0x10203;
    self->mField0x80 = 1 ^ self->mField0x78 ^ 1;
    self->mField0x74 = self->mField0x80 ^ 1;
    self->mField0x7C = self->mField0x74;
    return result;
}

VERIFY(0x026A36BC, initDefaults_026A36BC);
