#include "paintsplash.h"

struct Linked02179FF8 {
    u8 _pad0x44[0x44];
    gfn mFunc0x44;
};

struct Object02179FF8 {
    u8 _pad0x1[0x1];
    be<u8> mByte0x1;
    u8 _pad0x2[0x2];
    gptr<Linked02179FF8> mLinked0x4;
};

PAINTSPLASH_OFFSET(Linked02179FF8, mFunc0x44, 0x44);
PAINTSPLASH_OFFSET(Object02179FF8, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(Object02179FF8, mLinked0x4, 0x4);

static Object02179FF8* callVirtualAndSecondIfByte0x1NonZero_02179FF8(Object02179FF8* self)
{
    PAINTSPLASH_FUNC(0x02179FF8, Object02179FF8*, self);
    if (self->mByte0x1 != 0) {
        gabi::call_ptr<void>(self->mLinked0x4->mFunc0x44.get(), self);
        return gabi::call<Object02179FF8*>(0x02179DB0, self);
    }
    return self;
}

VERIFY(0x02179FF8, callVirtualAndSecondIfByte0x1NonZero_02179FF8);
