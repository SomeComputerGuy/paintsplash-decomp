#include "paintsplash.h"

struct Inner026D3B04 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Obj026D3B04 {
    u8 _pad0x28C[0x28C];
    be<u32> mField0x28C;
    u8 _pad0x290[0x3C];
    gptr<Inner026D3B04> mInner0x2CC;
    u8 _pad0x2D0[0xD4];
    be<u8> mFlag0x3A4;
};

PAINTSPLASH_OFFSET(Inner026D3B04, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Obj026D3B04, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Obj026D3B04, mInner0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Obj026D3B04, mFlag0x3A4, 0x3A4);

static u32 update026D3B04(Obj026D3B04* self)
{
    PAINTSPLASH_FUNC(0x026D3B04, u32, self);
    gabi::call_ptr<u32>(self->mInner0x2CC->mFunc0x24, self);
    if (self->mFlag0x3A4 != 0) {
        gabi::call<void>(0x026D39C4, gabi::ea(self) + 0x314u);
        self->mField0x28C = 0;
        gabi::call<void>(0x026D2960, self);
        self->mFlag0x3A4 = 0;
    }
    return gabi::call<u32>(0x026D2B34, self);
}

VERIFY(0x026D3B04, update026D3B04);
