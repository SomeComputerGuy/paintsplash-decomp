#include "paintsplash.h"

struct Self023B3BC4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x24[0x24 - 0xC - 0x4];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    u8 _pad0x4C[0x4C - 0x30 - 0x4];
    be<u32> mField0x4C;
};

PAINTSPLASH_OFFSET(Self023B3BC4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self023B3BC4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self023B3BC4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self023B3BC4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self023B3BC4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self023B3BC4, mField0x4C, 0x4C);

static const u32 globalAddress023B3BC4 = 0x100B5EC8;
static const u32 field0xCOffset023B3BC4 = 0xC;
static const u32 zero023B3BC4 = 0;

static void destroyObject023B3BC4(Self023B3BC4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023B3BC4, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x24 = 0x1003F5D8u;
    gabi::call<void>(0x023B3B74, self->mField0x28.get(), 3u);
    u32 field0x4C = self->mField0x4C;
    if (field0x4C != 0) {
        u32 global = gabi::load<u32>(globalAddress023B3BC4);
        gabi::call<void>(0x02383224, global, field0x4C);
        self->mField0x4C = 0;
    }
    u32 globalAgain = gabi::load<u32>(globalAddress023B3BC4);
    gabi::call<void>(0x02383A64, globalAgain, self->mField0x30.get());
    u32 globalThird = gabi::load<u32>(globalAddress023B3BC4);
    gabi::call<void>(0x02383A64, globalThird, self->mField0x2C.get());
    u32 shifted = gabi::ea(self);
    shifted += field0xCOffset023B3BC4;
    if (shifted != zero023B3BC4) {
        gabi::call<void>(0x024140A0, gabi::load<u32>(shifted));
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023B3BC4, destroyObject023B3BC4);
