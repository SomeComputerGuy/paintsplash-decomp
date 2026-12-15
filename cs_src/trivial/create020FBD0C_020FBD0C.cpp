#include "paintsplash.h"

struct Obj020FBD0C {
    be<u32> mField0x0;
    be<u8> mByte0x4;
};

PAINTSPLASH_OFFSET(Obj020FBD0C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj020FBD0C, mByte0x4, 0x4);

static Obj020FBD0C* create020FBD0C(Obj020FBD0C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x020FBD0C, Obj020FBD0C*, self, arg4, arg5);
    if (self == nullptr) {
        self = gabi::call<Obj020FBD0C*>(0x02413DAC, 0x10u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x0 = 0, self->mByte0x4 = 0;
    gabi::call<void>(0x020FB848, self, arg4, arg5);
    return self;
}

VERIFY(0x020FBD0C, create020FBD0C);
