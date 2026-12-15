#include "paintsplash.h"

struct Self02165270 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0xC - 0x8];
    be<u32> mField0xC;
    u8 _pad0x10[0x14 - 0x10];
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x5A8[0x5A8 - 0x1C];
    be<u32> mField0x5A8;
    u8 _pad0x938[0x938 - 0x5AC];
    be<u32> mField0x938;
    be<u32> mField0x93C;
    be<u32> mField0x940;
    be<u32> mField0x944;
};

PAINTSPLASH_OFFSET(Self02165270, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02165270, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02165270, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02165270, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02165270, mField0x5A8, 0x5A8);
PAINTSPLASH_OFFSET(Self02165270, mField0x938, 0x938);
PAINTSPLASH_OFFSET(Self02165270, mField0x93C, 0x93C);
PAINTSPLASH_OFFSET(Self02165270, mField0x940, 0x940);
PAINTSPLASH_OFFSET(Self02165270, mField0x944, 0x944);

static Self02165270* update02165270(Self02165270* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02165270, Self02165270*, self, arg);
    if (self == nullptr) {
        self = gabi::at<Self02165270>(gabi::call<u32>(0x02413DAC, 0xA3C));
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02130DFC, self);
    gabi::call<void>(0x02130248, gabi::ea(self) + 8);
    self->mField0x14 =
        arg;
    self->mField0x4 =
        0x1001BCEC;
    self->mField0xC =
        0x1001BD2C;
    gabi::call<void>(0x0274D65C, gabi::ea(&self->mField0x18), 0x590);
    gabi::call<void>(0x0274D65C, gabi::ea(&self->mField0x5A8), 0x390);
    self->mField0x93C =
        0;
    self->mField0x938 =
        0;
    self->mField0x940 =
        0;
    gabi::call<void>(0x0274D65C, gabi::ea(&self->mField0x944), 0xF6);
    gabi::call<void>(0x02165078, self);
    return self;
}

VERIFY(0x02165270, update02165270);
