#include "paintsplash.h"

struct Obj02371DC8 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u8> mByte0x34;
    be<u8> mByte0x35;
};

PAINTSPLASH_OFFSET(Obj02371DC8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj02371DC8, mByte0x34, 0x34);
PAINTSPLASH_OFFSET(Obj02371DC8, mByte0x35, 0x35);

static Obj02371DC8* create02371DC8(Obj02371DC8* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02371DC8, Obj02371DC8*, self, arg4);
    if (self == nullptr) {
        self = gabi::call<Obj02371DC8*>(0x02413DAC, 0x38u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02376324, self, arg4);
    self->mByte0x34 = 0, self->mField0x30 = 0x1003AE5Cu, self->mByte0x35 = 1;
    return self;
}

VERIFY(0x02371DC8, create02371DC8);
