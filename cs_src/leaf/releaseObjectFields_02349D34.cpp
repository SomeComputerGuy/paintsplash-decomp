#include "paintsplash.h"

struct Self02349D34 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    u8 _pad0x18[0x50];
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    u8 _pad0x74[0xC];
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u8> mFlag0x88;
};

PAINTSPLASH_OFFSET(Self02349D34, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02349D34, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Self02349D34, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Self02349D34, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Self02349D34, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Self02349D34, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Self02349D34, mFlag0x88, 0x88);

static void releaseObjectFields_02349D34(Self02349D34* self)
{
    PAINTSPLASH_FUNC(0x02349D34, void, self);
    if (self->mFlag0x88 != 0u) {
        gabi::call<void>(0x023461B8, gabi::at<Self02349D34>(gabi::ea(self) + 0x18u), self);
        self->mFlag0x88 = 0u;
    }
    if (self->mField0x10 != 0u) {
        gabi::call<void>(0x0241406C, (u32)self->mField0x10);
        self->mField0x10 = 0u;
    }
    if (self->mField0x68 != 0u) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x68);
        self->mField0x68 = 0u;
    }
    if (self->mField0x6C != 0u) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x6C);
        self->mField0x6C = 0u;
    }
    if (self->mField0x70 != 0u) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x70);
        self->mField0x70 = 0u;
    }
    if (self->mField0x80 != 0u) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x80);
        self->mField0x80 = 0u;
    }
    self->mField0x84 = 0u;
}

VERIFY(0x02349D34, releaseObjectFields_02349D34);
