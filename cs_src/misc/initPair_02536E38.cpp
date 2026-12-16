#include "paintsplash.h"

struct Pair02536E38 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Found02536E38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Found02536E38, mField0x14, 0x14);

static Pair02536E38* initPair_02536E38(Pair02536E38* self, Pair02536E38* src)
{
    PAINTSPLASH_FUNC(0x02536E38, Pair02536E38*, self, src);
    u32 field0 = src->mField0x0; u32 field4 = src->mField0x4;
    self->mField0x0 = field0, self->mField0x4 = field4;
    u32 found = gabi::call<u32>(0x02414A40, self);
    if (found == 0) {
        self->mField0x8 = 0;
    } else {
        self->mField0x8 = gabi::at<Found02536E38>(gabi::call<u32>(0x02414A40, self))->mField0x14;
    }
    return self;
}

VERIFY(0x02536E38, initPair_02536E38);
