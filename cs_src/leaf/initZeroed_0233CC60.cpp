#include "paintsplash.h"

struct Obj0233CC60 {
    be<u8> mData[0x13];
};

PAINTSPLASH_SIZE(Obj0233CC60, 0x13);

static Obj0233CC60* initZeroed_0233CC60(Obj0233CC60* self)
{
    PAINTSPLASH_FUNC(0x0233CC60, Obj0233CC60*, self);
    if (self == nullptr) {
        self = gabi::call<Obj0233CC60*>(0x02413DAC, 0x13u);
        if (self == nullptr) return self;
    }
    for (u32 i = 0u; i < 0x13u; i++) {
        self->mData[i] = 0u;
    }
    return self;
}

VERIFY(0x0233CC60, initZeroed_0233CC60);
