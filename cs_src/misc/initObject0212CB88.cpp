#include "paintsplash.h"

struct InitObject0212CB88 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 4 - 4];
    be<u32> mField0xC;
    be<u32> mBlock0x10;
    u8 _pad0x28[0x28 - 0x10 - 4];
    be<u32> mBlock0x28;
    u8 _pad0x1B4[0x1B4 - 0x28 - 4];
    be<u32> mField0x1B4;
    be<u32> mBlock0x1B8;
    u8 _pad0x344[0x344 - 0x1B8 - 4];
    be<u32> mField0x344;
    be<u32> mBlock0x348;
    u8 _pad0x4D4[0x4D4 - 0x348 - 4];
    be<u32> mField0x4D4;
    be<u32> mBlock0x4D8;
    u8 _pad0x664[0x664 - 0x4D8 - 4];
    be<u32> mField0x664;
    be<u8> mField0x668;
    be<u8> mField0x669;
};

PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x4, 0x4);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0xC, 0xC);
PAINTSPLASH_OFFSET(InitObject0212CB88, mBlock0x10, 0x10);
PAINTSPLASH_OFFSET(InitObject0212CB88, mBlock0x28, 0x28);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(InitObject0212CB88, mBlock0x1B8, 0x1B8);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x344, 0x344);
PAINTSPLASH_OFFSET(InitObject0212CB88, mBlock0x348, 0x348);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x4D4, 0x4D4);
PAINTSPLASH_OFFSET(InitObject0212CB88, mBlock0x4D8, 0x4D8);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x664, 0x664);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x668, 0x668);
PAINTSPLASH_OFFSET(InitObject0212CB88, mField0x669, 0x669);

static InitObject0212CB88* initObject0212CB88(InitObject0212CB88* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x0212CB88, InitObject0212CB88*, self, argR4);
    if (self == nullptr) {
        self = gabi::at<InitObject0212CB88>(gabi::call<u32>(0x02413DAC, 0x66Cu));
        if (self == nullptr)
            return self;
    }
    gabi::call<void>(0x02130248, self);
    self->mField0xC = argR4; self->mField0x4 = 0x100172BCu;
    gabi::call<void>(0x0274D65C, &self->mBlock0x10, 0x18u);
    gabi::call<void>(0x0274D65C, &self->mBlock0x28, 0x18Cu);
    self->mField0x1B4 = 0u;
    gabi::call<void>(0x0274D65C, &self->mBlock0x1B8, 0x18Cu);
    self->mField0x344 = 0u;
    gabi::call<void>(0x0274D65C, &self->mBlock0x348, 0x18Cu);
    self->mField0x4D4 = 0u;
    gabi::call<void>(0x0274D65C, &self->mBlock0x4D8, 0x18Cu);
    self->mField0x669 = 0u; self->mField0x664 = 0u; self->mField0x668 = 0u;
    return self;
}

VERIFY(0x0212CB88, initObject0212CB88);
