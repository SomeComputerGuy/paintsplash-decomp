#include "paintsplash.h"

struct Obj024350F4 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u8> mField0x40;
    be<u8> mField0x41;
    be<u8> mField0x42;
    be<u8> mField0x43;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u16> mField0x54;
    be<u16> mField0x56;
    u8 _pad0x58[0x200];
    be<u32> mField0x258;
};

PAINTSPLASH_OFFSET(Obj024350F4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Obj024350F4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Obj024350F4, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj024350F4, mField0x258, 0x258);
PAINTSPLASH_SIZE(Obj024350F4, 0x25C);

static Obj024350F4* initObj024350F4(Obj024350F4* self)
{
    PAINTSPLASH_FUNC(0x024350F4, Obj024350F4*, self);
    if (self == nullptr) {
        self = gabi::at<Obj024350F4>(gabi::call<u32>(0x02413DAC, 0x25Cu));
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x258 = 0x10046EBCu;
    u32 mixArg = gabi::call<u32>(0xC00046C0, self);
    self->mField0x50 = 0, self->mField0x4C = 0, self->mField0x42 = 1, self->mField0x56 = 0, self->mField0x40 = 4, self->mField0x3C = 0, self->mField0x41 = 0, self->mField0x54 = 0, self->mField0x44 = 0, self->mField0x43 = 0, self->mField0x48 = 0;
    gabi::call<void>(0xC0004DD0, mixArg);
    self->mField0x38 = 0, self->mField0x34 = 0, self->mField0x2C = 0, self->mField0x30 = 0;
    gabi::call<void>(0x0274DF3C, gabi::ea(self) + 0x58u, 0x80u), gabi::store<u32>(0x10131028u, gabi::ea(self));
    return self;
}

VERIFY(0x024350F4, initObj024350F4);
