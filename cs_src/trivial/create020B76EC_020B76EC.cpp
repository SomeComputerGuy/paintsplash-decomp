#include "paintsplash.h"

struct Arg020B76EC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct Obj020B76EC {
    u8 _pad0x2[0x2];
    be<u8> mByte0x2;
    be<u8> mByte0x3;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Arg020B76EC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj020B76EC, mByte0x2, 0x2);
PAINTSPLASH_OFFSET(Obj020B76EC, mByte0x3, 0x3);
PAINTSPLASH_OFFSET(Obj020B76EC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj020B76EC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj020B76EC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj020B76EC, mField0x10, 0x10);

static Obj020B76EC* create020B76EC(Obj020B76EC* self, Arg020B76EC* arg)
{
    PAINTSPLASH_FUNC(0x020B76EC, Obj020B76EC*, self, arg);
    if (self == nullptr) {
        self = gabi::call<Obj020B76EC*>(0x02413DAC, 0x34u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x020FBCCC, gabi::ea(self) + 0x14u);
    self->mField0x8 = gabi::ea(arg);
    u32 value = arg->mField0xC;
    self->mField0x10 = 0, self->mField0x4 = value, self->mByte0x3 = 0, self->mField0xC = 0, self->mByte0x2 = 0;
    return self;
}

VERIFY(0x020B76EC, create020B76EC);
