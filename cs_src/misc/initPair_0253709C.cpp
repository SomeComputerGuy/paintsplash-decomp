#include "paintsplash.h"

struct Pair0253709C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Found0253709C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Found0253709C, mField0x14, 0x14);

static Pair0253709C* initPair_0253709C(Pair0253709C* self, Pair0253709C* src)
{
    PAINTSPLASH_FUNC(0x0253709C, Pair0253709C*, self, src);
    u32 field0 = src->mField0x0; u32 field4 = src->mField0x4;
    self->mField0x0 = field0, self->mField0x4 = field4;
    u32 found = gabi::call<u32>(0x02414A40, self);
    if (found == 0) {
        self->mField0x8 = 0;
    } else {
        self->mField0x8 = gabi::at<Found0253709C>(gabi::call<u32>(0x02414A40, self))->mField0x14;
    }
    return self;
}

VERIFY(0x0253709C, initPair_0253709C);
