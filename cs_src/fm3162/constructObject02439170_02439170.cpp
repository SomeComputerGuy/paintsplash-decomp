#include "paintsplash.h"

struct Object02439170 {
    be<u32> mVtable0x0;
    be<u32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02439170, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02439170, mField0x8, 0x8);

static Object02439170* constructObject02439170_02439170(Object02439170* self)
{
    PAINTSPLASH_FUNC(0x02439170, Object02439170*, self);
    if (self == nullptr) {
        self = gabi::call<Object02439170*>(0x02413DAC, 12u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x023C37AC, self);
    self->mField0x4 = 0u, self->mVtable0x0 = 0x1004759Cu, self->mField0x8 = *gabi::at<be<f32>>(0x1004753Cu);
    return self;
}

VERIFY(0x02439170, constructObject02439170_02439170);
