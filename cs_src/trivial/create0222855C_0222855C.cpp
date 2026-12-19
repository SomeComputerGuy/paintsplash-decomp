#include "paintsplash.h"
#include "g_globals.h"

struct Obj0222855C {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
    be<u32> mField0xB8;
    be<u32> mField0xBC;
    be<f32> mField0xC0;
    be<u8> mByte0xC4;
    u8 _pad0xC5[0x3];
    be<u32> mField0xC8;
};

PAINTSPLASH_OFFSET(Obj0222855C, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Obj0222855C, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Obj0222855C, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Obj0222855C, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Obj0222855C, mByte0xC4, 0xC4);
PAINTSPLASH_OFFSET(Obj0222855C, mField0xC8, 0xC8);

static Obj0222855C* create0222855C(Obj0222855C* self)
{
    PAINTSPLASH_FUNC(0x0222855C, Obj0222855C*, self);
    if (self == nullptr) {
        self = gabi::call<Obj0222855C*>(0x02413DAC, 0xCCu);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0xC8 = 0x10028030u;
    gabi::call<void>(0x02228194, self);
    self->mField0xB4 = 0, self->mField0xC0 = g_10028000.get(), self->mByte0xC4 = 0, self->mField0xB8 = 0, self->mField0xBC = 0;
    return self;
}

VERIFY(0x0222855C, create0222855C);
