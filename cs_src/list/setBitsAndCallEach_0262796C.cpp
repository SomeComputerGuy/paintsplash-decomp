#include "paintsplash.h"

struct BitHolder0262796C {
    u8 _pad0xE0[0xE0];
    be<u32> mBits0xE0;
};

PAINTSPLASH_OFFSET(BitHolder0262796C, mBits0xE0, 0xE0);

struct Self0262796C {
    u8 _pad0x54[0x54];
    gptr<BitHolder0262796C> mSecond0x54;
    gptr<BitHolder0262796C> mFirst0x58;
    u8 _pad0x5C[0x7C];
    be<u32> mBegin0xD8;
    be<u32> mEnd0xDC;
};

PAINTSPLASH_OFFSET(Self0262796C, mSecond0x54, 0x54);
PAINTSPLASH_OFFSET(Self0262796C, mFirst0x58, 0x58);
PAINTSPLASH_OFFSET(Self0262796C, mBegin0xD8, 0xD8);
PAINTSPLASH_OFFSET(Self0262796C, mEnd0xDC, 0xDC);

static void setBitsAndCallEach_0262796C(Self0262796C* self)
{
    PAINTSPLASH_FUNC(0x0262796C, void, self);
    for (u32 i = 0; i < 7; ++i) {
        self->mFirst0x58->mBits0xE0 |= (1u << i);
    }
    u32 end = self->mEnd0xDC;
    for (u32 p = self->mBegin0xD8; p != end; p += 4) {
        gabi::call<void>(0x0262C3C0, gabi::load<u32>(p));
    }
    self->mSecond0x54->mBits0xE0 |= 0x300u;
}

VERIFY(0x0262796C, setBitsAndCallEach_0262796C);
