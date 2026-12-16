#include "paintsplash.h"

struct Obj022F5BD4 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj022F5BD4, mField0x24, 0x24);

static Obj022F5BD4* create022F5BD4(Obj022F5BD4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022F5BD4, Obj022F5BD4*, self, arg4);
    if (self == nullptr) {
        self = gabi::call<Obj022F5BD4*>(0x02413DAC, 0x28u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0237776C, self, arg4);
    self->mField0x24 = 0x10034BE8u;
    gabi::call<void>(0x023778A0, self, 0x10034AFCu);
    return self;
}

VERIFY(0x022F5BD4, create022F5BD4);
