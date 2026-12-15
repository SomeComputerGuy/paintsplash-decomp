#include "paintsplash.h"

struct Obj021755BC {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj021755BC, mField0x4, 0x4);

static Obj021755BC* createObject_021755BC(Obj021755BC* self)
{
    PAINTSPLASH_FUNC(0x021755BC, Obj021755BC*, self);
    if (self == nullptr) {
        self = gabi::call<Obj021755BC*>(0x02413DAC, 0x1Cu);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0216C7FC, self);
    self->mField0x4 = 0x1001CB94u;
    return self;
}

VERIFY(0x021755BC, createObject_021755BC);
