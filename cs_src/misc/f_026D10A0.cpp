#include "paintsplash.h"

struct Self026D10A0 {
    u8 _pad0x3C[0x3C];
    be<u32> mInner;
};

PAINTSPLASH_OFFSET(Self026D10A0, mInner, 0x3C);

struct Inner026D10A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    be<u8> mField0x9;
};

struct Dest026D10A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
    be<u8> mField0x9;
    be<u8> mField0xA;
    be<u8> mField0xB;
    u8 _pad0xC[0xC - 0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0x14 - 0x14];
    be<u8> mField0x14;
};

PAINTSPLASH_OFFSET(Dest026D10A0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Dest026D10A0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Dest026D10A0, mField0x14, 0x14);

static u32 update026D10A0(Self026D10A0* self, u32 ignored, Dest026D10A0* dest)
{
    PAINTSPLASH_FUNC(0x026D10A0, u32, self, ignored, dest);
    u32 innerAddr = gabi::call<u32>(0x026D046C, (u32)self->mInner, ignored);
    if ((s32)innerAddr == 0) {
        return 0;
    }
    Inner026D10A0* inner = gabi::at<Inner026D10A0>(innerAddr);
    dest->mField0x0 = inner->mField0x0;
    dest->mField0x4 = inner->mField0x4;
    dest->mField0xA = inner->mField0x8;
    dest->mField0xC = gabi::call<u32>(0x026D0E84, innerAddr);
    dest->mField0x10 = gabi::call<u32>(0x026D0EF0, innerAddr);
    dest->mField0x9 = (u8)gabi::call<u32>(0x026D0F5C, innerAddr);
    dest->mField0x8 = (u8)gabi::call<u32>(0x026D0FC8, innerAddr);
    dest->mField0xB = inner->mField0x9;
    dest->mField0x14 = (u8)gabi::call<u32>(0x026D1034, innerAddr);
    return 1;
}

VERIFY(0x026D10A0, update026D10A0);
