#include "paintsplash.h"

struct InitObject02127390 {
    u8 _pad0xF8[0xF8];
    be<u32> mField0xF8;
    u8 _pad0x110[0x14];
    be<f32> mField0x110;
    u8 _pad0x118[0x4];
    be<u32> mField0x118;
    be<u32> mField0x11C;
    u8 _pad0x128[0x8];
    be<u32> mField0x128;
    be<u32> mField0x12C;
    u8 _pad0x138[0x8];
    be<u32> mField0x138;
    be<u32> mField0x13C;
    u8 _pad0x328[0x1E8];
    be<u8> mField0x328;
    be<u8> mField0x329;
    u8 _pad0x32C[0x2];
    be<u8> mField0x32C;
    be<u8> mField0x32D;
};

PAINTSPLASH_OFFSET(InitObject02127390, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x110, 0x110);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x118, 0x118);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x11C, 0x11C);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x128, 0x128);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x138, 0x138);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x328, 0x328);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x329, 0x329);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x32C, 0x32C);
PAINTSPLASH_OFFSET(InitObject02127390, mField0x32D, 0x32D);

static void initObject_02127390(InitObject02127390* self)
{
    PAINTSPLASH_FUNC(0x02127390, void, self);
    self->mField0xF8 = 13u, self->mField0x110 = gabi::load<f32>(0x10016C2Cu), self->mField0x118 = 0u, self->mField0x11C = 0u, self->mField0x128 = 0u, self->mField0x12C = 0u, self->mField0x328 = 1u, self->mField0x138 = 0u, self->mField0x13C = 0u, self->mField0x32C = 0u, self->mField0x329 = 0u, self->mField0x32D = 0u;
}

VERIFY(0x02127390, initObject_02127390);
