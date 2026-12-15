#include "paintsplash.h"

struct Object0260E8A4 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x44[0x20];
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
    u8 _pad0x70[0x13C];
    be<u32> mField0x1AC;
};

PAINTSPLASH_OFFSET(Object0260E8A4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object0260E8A4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object0260E8A4, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object0260E8A4, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object0260E8A4, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object0260E8A4, mField0x1AC, 0x1AC);

static void releaseOwned0260E8A4(Object0260E8A4* self)
{
    PAINTSPLASH_FUNC(0x0260E8A4, void, self);
    if (self->mField0x1AC != 0u) {
        gabi::call<void>(0x02377884, (u32)self->mField0x1AC);
        self->mField0x1AC = 0u;
    }
    if (self->mField0x6C != 0u) {
        gabi::call<void>(0x023763E0, (u32)self->mField0x6C);
        self->mField0x6C = 0u;
    }
    if (self->mField0x64 != 0u) {
        gabi::call<void>(0x02377884, (u32)self->mField0x64);
        self->mField0x64 = 0u;
    }
    if (self->mField0x3C != 0u) {
        gabi::call<void>(0x02379830, (u32)self->mField0x3C);
        self->mField0x3C = 0u;
    }
    if (self->mField0x40 != 0u) {
        gabi::call<void>(0x02374F8C, (u32)self->mField0x40);
        self->mField0x40 = 0u;
    }
}

VERIFY(0x0260E8A4, releaseOwned0260E8A4);
