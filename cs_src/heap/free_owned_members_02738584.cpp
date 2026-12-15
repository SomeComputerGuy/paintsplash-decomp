#include "paintsplash.h"

struct FreeOwnedMembers02738584 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x50];
    be<u32> mField0x58;
    u8 _pad0x5C[0xC];
    be<u32> mField0x68;
    be<u32> mField0x6C;
    u8 _pad0x70[0x38];
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(FreeOwnedMembers02738584, mField0x4, 0x4);
PAINTSPLASH_OFFSET(FreeOwnedMembers02738584, mField0x58, 0x58);
PAINTSPLASH_OFFSET(FreeOwnedMembers02738584, mField0x68, 0x68);
PAINTSPLASH_OFFSET(FreeOwnedMembers02738584, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(FreeOwnedMembers02738584, mField0xA8, 0xA8);

static u32 freeOwnedMembers_02738584(FreeOwnedMembers02738584* self)
{
    PAINTSPLASH_FUNC(0x02738584, u32, self);
    if (self->mField0x58 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mField0x4, (u32)self->mField0x58);
    }
    if (self->mField0x68 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mField0x4, (u32)self->mField0x68);
    }
    if (self->mField0x6C != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mField0x4, (u32)self->mField0x6C);
    }
    if (self->mField0xA8 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mField0x4, (u32)self->mField0xA8);
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02737B10, self);
    return 0;
}

VERIFY(0x02738584, freeOwnedMembers_02738584);
