#include "paintsplash.h"

struct Self026D1344 {
    u8 _pad0x3C[0x3C];
    be<u32> mInner;
};

PAINTSPLASH_OFFSET(Self026D1344, mInner, 0x3C);

struct Obj026D1344 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj026D1344, mField0x8, 0x8);

struct Dest026D1344 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x14[0x14 - 0x8];
    be<u32> mField0x14;
    be<u8> mField0x18;
    be<u8> mField0x19;
};

PAINTSPLASH_OFFSET(Dest026D1344, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Dest026D1344, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Dest026D1344, mField0x19, 0x19);

static u32 update026D1344(Self026D1344* self, u32 ignored, Dest026D1344* dest)
{
    PAINTSPLASH_FUNC(0x026D1344, u32, self, ignored, dest);
    u32 innerAddr = gabi::call<u32>(0x026D046C, (u32)self->mInner, ignored);
    if (innerAddr == 0) {
        return 0;
    }
    if ((s32)gabi::call<u32>(0x026D0CC0, innerAddr) != 1) {
        return 0;
    }
    u32 objAddr = gabi::call<u32>(0x026D11D8, innerAddr);
    dest->mField0x0 = gabi::call<u32>(0x026D11E4, objAddr);
    dest->mField0x14 = gabi::at<Obj026D1344>(objAddr)->mField0x8;
    dest->mField0x18 = (u8)gabi::call<u32>(0x026D1200, objAddr);
    dest->mField0x19 = (u8)gabi::call<u32>(0x026D126C, objAddr);
    gabi::call<void>(0x026D12EC, objAddr, gabi::ea(dest) + 4);
    return 1;
}

VERIFY(0x026D1344, update026D1344);
