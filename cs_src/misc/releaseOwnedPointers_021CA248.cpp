#include "paintsplash.h"

struct Self021CA248 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u32> mField0x38;
    u8 _pad0x3C[0x0C];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self021CA248, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self021CA248, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self021CA248, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self021CA248, mField0x48, 0x48);

static void releaseOwnedPointers_021CA248(Self021CA248* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021CA248, void, self, flags);
    if (self == nullptr) {
        return;
    }
    if ((s32)gabi::ea(self) != 0) {
        u32 first = self->mField0x04; self->mField0x48 = 0x10021A50u;
        if ((s32)first != 0) {
            gabi::call<void>(0x0274616Cu, first, 0xFFFFFFFFu, 0x58u, 0u, 1u);
        }
        u32 second = self->mField0x08; self->mField0x04 = 0;
        if ((s32)second != 0) {
            gabi::call<void>(0x024140A0u, second);
        }
        u32 third = self->mField0x10; self->mField0x08 = 0; self->mField0x00 = 0;
        if ((s32)third != 0) {
            gabi::call<void>(0x0274616Cu, third, 0xFFFFFFFFu, 0x20u, 0u, 1u);
        }
        u32 fourth = self->mField0x14; self->mField0x10 = 0;
        if ((s32)fourth != 0) {
            gabi::call<void>(0x024140A0u, fourth);
        }
        u32 fifth = self->mField0x1C; self->mField0x14 = 0; self->mField0x0C = 0;
        if ((s32)fifth != 0) {
            gabi::call<void>(0x0274616Cu, fifth, 0xFFFFFFFFu, 0x64u, 0x021CA134u, 1u);
        }
        u32 sixth = self->mField0x20; self->mField0x1C = 0;
        if ((s32)sixth != 0) {
            gabi::call<void>(0x024140A0u, sixth);
        }
        u32 seventh = self->mField0x24; self->mField0x20 = 0; self->mField0x18 = 0;
        if ((s32)seventh != 0) {
            gabi::call<void>(0x024140A0u, seventh);
        }
        u32 eighth = self->mField0x28;
        if ((s32)eighth != 0) {
            gabi::call<void>(0x024140A0u, eighth);
        }
        u32 ninth = self->mField0x2C;
        if ((s32)ninth != 0) {
            gabi::call<void>(0x024140A0u, ninth);
        }
        u32 tenth = self->mField0x34; self->mField0x30 = 0;
        if ((s32)tenth != 0) {
            gabi::call<void>(0x024140A0u, tenth);
        }
        gabi::call<void>(0x021CA544u, gabi::at<u8>(gabi::ea(self) + 0x38u));
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x021CA248, releaseOwnedPointers_021CA248);
