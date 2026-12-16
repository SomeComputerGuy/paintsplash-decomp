#include "paintsplash.h"

struct Obj02152FA0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x1E0[0x1D8];
    be<u32> mField0x1E0;
    u8 _pad0x1E8[0x4];
    be<u32> mField0x1E8;
    u8 _pad0x26C[0x80];
    be<u32> mField0x26C;
    be<u32> mField0x270;
    be<u32> mField0x274;
    u8 _pad0x2C8[0x50];
    be<u32> mField0x2C8;
    be<u32> mField0x2CC;
    u8 _pad0x450[0x180];
    be<u32> mField0x450;
    be<u32> mField0x454;
    u8 _pad0x468[0x10];
    be<u32> mField0x468;
    be<u32> mField0x46C;
    u8 _pad0x480[0x10];
    be<u32> mField0x480;
};

PAINTSPLASH_OFFSET(Obj02152FA0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x1E8, 0x1E8);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x26C, 0x26C);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x270, 0x270);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x274, 0x274);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x2C8, 0x2C8);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x450, 0x450);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x454, 0x454);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x468, 0x468);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x46C, 0x46C);
PAINTSPLASH_OFFSET(Obj02152FA0, mField0x480, 0x480);

static void storeZeroBlock02152FA0(u32 base)
{
    gabi::store<u32>(base + 0x0u, 0u); gabi::store<u32>(base + 0x4u, 0u); gabi::store<u32>(base + 0xCu, 0u); gabi::store<u32>(base + 0x8u, 0u);
}

static Obj02152FA0* initObjectIfNull_02152FA0(Obj02152FA0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02152FA0, Obj02152FA0*, self, argument);
    if (gabi::ea(self) == 0) {
        self = gabi::at<Obj02152FA0>(gabi::call<u32>(0x02413DACu, 0x488u));
        if ((s32)gabi::ea(self) == 0) {
            return self;
        }
    }
    gabi::call<void>(0x02132C44u, self);
    gabi::call<void>(0x02130DFCu, reinterpret_cast<u8*>(self) + 0x1DCu);
    self->mField0x1E8 = argument; self->mField0x4 = 0x1001AF14u; self->mField0x1E0 = 0x1001AF7Cu;
    gabi::call<void>(0x0274D65Cu, reinterpret_cast<u8*>(self) + 0x1ECu, 0x80u);
    self->mField0x274 = 0u; self->mField0x26C = 0u; self->mField0x270 = 0u;
    gabi::call<void>(0x02745FECu, reinterpret_cast<u8*>(self) + 0x278u, 2u, 0x28u, 0x02153358u);
    self->mField0x2C8 = 0u; self->mField0x2CC = 0u;
    gabi::call<void>(0x02745FECu, reinterpret_cast<u8*>(self) + 0x2D0u, 0x20u, 0xCu, 0x021533C4u);
    u32 block = gabi::ea(self) + 0x458u; self->mField0x450 = 0u; self->mField0x454 = 0u;
    if (block == 0) {
        block = gabi::call<u32>(0x02413DACu, 0x10u);
        if ((s32)block != 0) {
            storeZeroBlock02152FA0(block);
        }
    } else {
        storeZeroBlock02152FA0(block);
    }
    block = gabi::ea(self) + 0x470u; self->mField0x468 = 0u; self->mField0x46C = 0u;
    if (block == 0) {
        block = gabi::call<u32>(0x02413DACu, 0x10u);
        if ((s32)block != 0) {
            storeZeroBlock02152FA0(block);
        }
    } else {
        storeZeroBlock02152FA0(block);
    }
    self->mField0x480 = 0xFFFFFFFFu;
    return self;
}

VERIFY(0x02152FA0, initObjectIfNull_02152FA0);
