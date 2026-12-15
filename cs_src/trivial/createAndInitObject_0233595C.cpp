#include "paintsplash.h"

struct Obj0233595C {
    u8 _pad0x0[0x28];
    be<u32> mField0x28;
    be<u8> mField0x2C;
};

PAINTSPLASH_OFFSET(Obj0233595C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Obj0233595C, mField0x2C, 0x2C);

static Obj0233595C* createAndInitObject_0233595C(Obj0233595C* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0233595C, Obj0233595C*, self, arg2);
    Obj0233595C* obj = self;
    if (self == nullptr) {
        obj = gabi::call<Obj0233595C*>(0x02413DAC, 0x30u);
        if (obj == nullptr) {
            return obj;
        }
    }
    gabi::call<void>(0x02254860, obj, 0x10038558u, 10u);
    obj->mField0x2C = (u8)arg2, obj->mField0x28 = 0x10038634u;
    return obj;
}

VERIFY(0x0233595C, createAndInitObject_0233595C);
