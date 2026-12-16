#include "paintsplash.h"

struct Obj02697FC0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj02697FC0, mField0x4, 4);

static Obj02697FC0* allocateIfNullAndInit_02697FC0(Obj02697FC0* self)
{
    PAINTSPLASH_FUNC(0x02697FC0, Obj02697FC0*, self);
    if (self == nullptr) {
        self = gabi::at<Obj02697FC0>(gabi::call<u32>(0x02413DAC, 0xC4u));
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02698544, self), self->mField0x4 = 0x1009E938u;
    return self;
}

VERIFY(0x02697FC0, allocateIfNullAndInit_02697FC0);
