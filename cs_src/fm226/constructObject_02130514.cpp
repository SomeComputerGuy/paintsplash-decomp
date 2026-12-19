#include "paintsplash.h"
#include "g_globals.h"

struct Object02130514 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
    u8 _pad0x10[0x4];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
    be<f32> mField0x30;
    be<f32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<f32> mField0x48;
    be<f32> mField0x4C;
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
    be<f32> mField0x60;
    be<f32> mField0x64;
    be<f32> mField0x68;
    be<f32> mField0x6C;
    be<u32> mField0x70;
    be<u8> mField0x74;
    be<u8> mField0x75;
    be<u8> mField0x76;
    u8 _pad0x77[0x1];
    be<u32> mField0x78;
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Object02130514, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02130514, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02130514, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object02130514, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02130514, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02130514, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object02130514, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02130514, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02130514, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02130514, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02130514, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02130514, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object02130514, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object02130514, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object02130514, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object02130514, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object02130514, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02130514, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object02130514, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object02130514, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object02130514, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Object02130514, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object02130514, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object02130514, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object02130514, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object02130514, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object02130514, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object02130514, mField0x75, 0x75);
PAINTSPLASH_OFFSET(Object02130514, mField0x76, 0x76);
PAINTSPLASH_OFFSET(Object02130514, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object02130514, mField0x7C, 0x7C);

static Object02130514* constructObject_02130514(Object02130514* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02130514, Object02130514*, self, argument);
    if (self == nullptr) {
        self = gabi::call<Object02130514*>(0x02413DACu, 0x80u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02130DFC, self);
    gabi::call<void>(0x02130248, gabi::at<u8>(gabi::ea(self) + 8u)); self->mField0x14 = argument; f32 constant = g_1001751C.get(); self->mField0x1C = 0, self->mField0x30 = constant, self->mField0x4 = 0x10017528u, self->mField0x5C = constant, self->mField0x28 = constant, self->mField0x40 = 0, self->mField0x48 = constant, self->mField0x78 = 0, self->mField0x74 = 0, self->mField0xC = 0x10017570u, self->mField0x4C = constant, self->mField0x34 = constant, self->mField0x3C = 0, self->mField0x54 = constant, self->mField0x70 = 0, self->mField0x60 = constant, self->mField0x76 = 0, self->mField0x2C = constant, self->mField0x20 = 0, self->mField0x64 = constant, self->mField0x7C = 0, self->mField0x58 = constant, self->mField0x18 = 0, self->mField0x68 = constant, self->mField0x75 = 0, self->mField0x44 = 0, self->mField0x24 = 0, self->mField0x6C = constant, self->mField0x38 = 0, self->mField0x50 = constant;
    gabi::call<void>(0x021304F0, self);
    return self;
}

VERIFY(0x02130514, constructObject_02130514);
