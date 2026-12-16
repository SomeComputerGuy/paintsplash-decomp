#include "paintsplash.h"

struct Self0234433C {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
    u8 _pad0x9[0x210 - 0x9];
    be<s32> mField0x210;
    u8 _pad0x214[0x2AC - 0x214];
    be<u32> mField0x2AC;
    be<u32> mField0x2B0;
    u8 _pad0x2B4[0x2F0 - 0x2B4];
    be<u32> mField0x2F0;
    be<u32> mField0x2F4;
    be<u32> mField0x2F8;
    u8 _pad0x2FC[0x8];
    be<u32> mField0x304;
};

PAINTSPLASH_OFFSET(Self0234433C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0234433C, mField0x210, 0x210);
PAINTSPLASH_OFFSET(Self0234433C, mField0x2AC, 0x2AC);
PAINTSPLASH_OFFSET(Self0234433C, mField0x2B0, 0x2B0);
PAINTSPLASH_OFFSET(Self0234433C, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Self0234433C, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Self0234433C, mField0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Self0234433C, mField0x304, 0x304);

static u32 process0234433C(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x0234433C, u32, selfAddr);
    Self0234433C* self = gabi::at<Self0234433C>(selfAddr);
    if ((u32)self->mField0x2AC != 0u) {
        return selfAddr;
    }
    if ((u32)self->mField0x2B0 != 0u) {
        return selfAddr;
    }
    if ((u32)self->mField0x8 == 42u) {
        return selfAddr;
    }
    u32 base8 = selfAddr + 8u;
    if (base8 == 0u) {
        return selfAddr;
    }
    u32 v210 = (u32)self->mField0x210;
    if ((v210 >> 31) != 0u || v210 == 0u) {
        gabi::call<void>(0x02341B30, selfAddr + 0x210u, base8);
    }
    gabi::call<void>(0x023440F4, selfAddr);
    self->mField0x304 = 0u; self->mField0x2F0 = 0u; self->mField0x2F8 = 0u; self->mField0x2F4 = 0u;
    gabi::call<void>(0x023441D8, selfAddr);
    return gabi::call<u32>(0x02344268, selfAddr);
}

VERIFY(0x0234433C, process0234433C);
