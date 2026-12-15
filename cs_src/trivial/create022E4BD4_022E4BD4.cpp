#include "paintsplash.h"

struct Obj022E4BD4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj022E4BD4, mField0x28, 0x28);

static Obj022E4BD4* create022E4BD4(Obj022E4BD4* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022E4BD4, Obj022E4BD4*, self, arg4, arg5);
    if (self == nullptr) {
        self = gabi::call<Obj022E4BD4*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02254860, self, arg4, arg5);
    self->mField0x28 = 0x10033E70u;
    return self;
}

VERIFY(0x022E4BD4, create022E4BD4);
