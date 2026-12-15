#include "paintsplash.h"

struct Self02376048 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static Self02376048* init02376048(Self02376048* self)
{
    PAINTSPLASH_FUNC(0x02376048, Self02376048*, self);
    Self02376048* obj = self;
    if (self == nullptr) {
        obj = gabi::call<Self02376048*>(0x02413DAC, 0x14);
        if (obj == nullptr) {
            return obj;
        }
    }
    gabi::call<void>(0x0274DF3C, obj, 5);
    obj->mField0x0 = gabi::call<u32>(0xC0004F00);
    obj->mField0x4 = gabi::call<u32>(0xC0004EF8);
    return obj;
}

VERIFY(0x02376048, init02376048);
