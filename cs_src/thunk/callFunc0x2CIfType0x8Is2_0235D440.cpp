#include "paintsplash.h"

struct FuncTable0235D440 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Inner0235D440 {
    u8 _pad0x168[0x168];
    gptr<FuncTable0235D440> mTable0x168;
};

struct Object0235D440 {
    gptr<Inner0235D440> mInner0x0;
    u8 _pad0x4[0x4];
    be<u32> mType0x8;
};

PAINTSPLASH_OFFSET(FuncTable0235D440, mFunc0x2C, 0x2C);
PAINTSPLASH_OFFSET(Inner0235D440, mTable0x168, 0x168);
PAINTSPLASH_OFFSET(Object0235D440, mInner0x0, 0);
PAINTSPLASH_OFFSET(Object0235D440, mType0x8, 0x8);

static void callFunc0x2CIfType0x8Is2_0235D440(Object0235D440* self)
{
    PAINTSPLASH_FUNC(0x0235D440, void, self);
    Inner0235D440* inner = self->mInner0x0;
    if (self->mType0x8 == 2u) gabi::call_ptr<void>(inner->mTable0x168->mFunc0x2C, inner);
}

VERIFY(0x0235D440, callFunc0x2CIfType0x8Is2_0235D440);
