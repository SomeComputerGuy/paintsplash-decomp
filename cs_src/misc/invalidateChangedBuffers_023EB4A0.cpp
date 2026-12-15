#include "paintsplash.h"

struct Self023EB4A0 {
    be<u32> mField0x0;
    u8 _pad0x8[4];
    be<u32> mField0x8;
    u8 _pad0x10[4];
    be<u32> mField0x10;
    u8 _pad0x18[4];
    be<s32> mField0x18;
    be<s32> mField0x1C;
    be<s32> mField0x20;
};

PAINTSPLASH_OFFSET(Self023EB4A0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self023EB4A0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self023EB4A0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self023EB4A0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self023EB4A0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self023EB4A0, mField0x20, 0x20);

static void invalidateChangedBuffers_023EB4A0(Self023EB4A0* self)
{
    PAINTSPLASH_FUNC(0x023EB4A0, void, self);
    if (self->mField0x18 > 0) {
        Pair32 pair = gabi::call<Pair32>(0x023EBBF4, self, 0u, (u32)self->mField0x18);
        gabi::call<void>(0xC0004F70, 0x40u, (u32)self->mField0x0, pair.r4 * 0x18u);
    }
    if (self->mField0x1C > 0) {
        u32 subAddr = gabi::ea(self) + 8u;
        Pair32 pair = gabi::call<Pair32>(0x023381BC, subAddr, 0u, (u32)self->mField0x1C);
        gabi::call<void>(0xC0004F70, 0x40u, (u32)self->mField0x8, (pair.r4 << 1) & 0xFFFFFFFEu);
    }
    if (self->mField0x20 > 0) {
        u32 subAddr = gabi::ea(self) + 0x10u;
        Pair32 pair = gabi::call<Pair32>(0x023381BC, subAddr, 0u, (u32)self->mField0x20);
        gabi::call<void>(0xC0004F70, 0x40u, (u32)self->mField0x10, (pair.r4 << 1) & 0xFFFFFFFEu);
    }
}

VERIFY(0x023EB4A0, invalidateChangedBuffers_023EB4A0);
