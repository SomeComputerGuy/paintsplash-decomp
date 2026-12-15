#include "paintsplash.h"

struct Src0226DE24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Returned0226DE24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Obj0226DE24 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Returned0226DE24, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj0226DE24, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj0226DE24, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj0226DE24, mField0x8, 0x8);

static Obj0226DE24* copyPair_0226DE24(Obj0226DE24* self, Src0226DE24* src)
{
    PAINTSPLASH_FUNC(0x0226DE24, Obj0226DE24*, self, src);
    u32 value = src->mField0x0, second = src->mField0x4;
    self->mField0x0 = value;
    value = second;
    self->mField0x4 = value;
    u32 result = gabi::call<u32>(0x02414A40, self);
    if (result == 0) {
        self->mField0x8 = 0;
    } else {
        Returned0226DE24* returned = gabi::call<Returned0226DE24*>(0x02414A40, self);
        self->mField0x8 = returned->mField0x14;
    }
    return self;
}

VERIFY(0x0226DE24, copyPair_0226DE24);
