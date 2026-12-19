#include "paintsplash.h"
#include "g_globals.h"

struct Sub025C8354 {
    u8 _opaque[4];
};

struct Sub12_025C8354 {
    u8 _opaque[0xC];
};

struct Object025C8354 {
    be<u32> mField0x00;
    be<u8> mField0x04;
    u8 _pad0x05[3];
    be<u32> mField0x08;
    Sub025C8354 mSub0x0C;
    be<u32> mField0x10;
    Sub12_025C8354 mSub0x14;
    be<u32> mField0x20;
    be<u8> mField0x24;
    u8 _pad0x25[3];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    Sub12_025C8354 mSub0x40;
    u8 _pad0x4C[0x26C];
    be<f32> mField0x2B8;
    be<u32> mField0x2BC;
    be<u32> mField0x2C0;
};

PAINTSPLASH_OFFSET(Object025C8354, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object025C8354, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object025C8354, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object025C8354, mSub0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object025C8354, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object025C8354, mSub0x14, 0x14);
PAINTSPLASH_OFFSET(Object025C8354, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object025C8354, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object025C8354, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object025C8354, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object025C8354, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object025C8354, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object025C8354, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object025C8354, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object025C8354, mSub0x40, 0x40);
PAINTSPLASH_OFFSET(Object025C8354, mField0x2B8, 0x2B8);
PAINTSPLASH_OFFSET(Object025C8354, mField0x2BC, 0x2BC);
PAINTSPLASH_OFFSET(Object025C8354, mField0x2C0, 0x2C0);
PAINTSPLASH_SIZE(Object025C8354, 0x2C4);

static Object025C8354* initObject025C8354(Object025C8354* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025C8354, Object025C8354*, self, value);
    if (self == nullptr) {
        self = gabi::call<Object025C8354*>(0x02413DAC, 0x2C4u);
        if (self == nullptr) return self;
    }
    self->mField0x00 = value, self->mField0x08 = 0u, self->mField0x2C0 = 0x10088090u, self->mField0x04 = 0u;
    gabi::call<void>(0x0274D65C, &self->mSub0x0C, 8u);
    gabi::call<void>(0x0274D65C, &self->mSub0x14, 0x0Cu);
    self->mField0x24 = 0u, self->mField0x34 = 0u, self->mField0x3C = 0u, self->mField0x30 = 0u, self->mField0x38 = 0u, self->mField0x2C = 0u, self->mField0x20 = 0u, self->mField0x28 = 0u;
    gabi::call<void>(0x02745FEC, &self->mSub0x40, 2u, 0x13Cu, 0x025CB3C4u);
    self->mField0x2BC = 0u, self->mField0x2B8 = g_10088040.get(), self->mField0x10 = 0u;
    gabi::call<void>(0xC0004648u, 0x101663D0u, 0x10088044u);
    return self;
}

VERIFY(0x025C8354, initObject025C8354);
