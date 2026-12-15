#include "paintsplash.h"

struct Self0240A484 {
    u8 _pad0x0[0x7C];
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
    be<u32> mField0xA4;
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Self0240A484, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Self0240A484, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Self0240A484, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Self0240A484, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Self0240A484, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self0240A484, mField0xA8, 0xA8);

static void resetFields_0240A484(Self0240A484* self)
{
    PAINTSPLASH_FUNC(0x0240A484, void, self);
    gabi::call<void>(0x024140A0u, (u32)self->mField0x94);
    self->mField0x98 = 0, self->mField0x94 = 0;
    gabi::call<void>(0x024140A0u, (u32)self->mField0x8C);
    self->mField0x8C = 0, self->mField0x90 = 0;
    gabi::call<void>(0x0274616Cu, (u32)self->mField0x7C, 0xFFFFFFFFu, 12u, 0u, 1u, 0u);
    self->mField0x80 = 0, self->mField0x7C = 0;
    gabi::call<void>(0x024140A0u, (u32)self->mField0x84);
    self->mField0x84 = 0, self->mField0x88 = 0;
    gabi::call<void>(0x0274616Cu, (u32)self->mField0x9C, 0xFFFFFFFFu, 12u, 0u, 1u, 0u);
    self->mField0xA4 = 0, self->mField0x9C = 0, self->mField0xA0 = 0, self->mField0xA8 = 0;
}

VERIFY(0x0240A484, resetFields_0240A484);
