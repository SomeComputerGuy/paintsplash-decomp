#include "paintsplash.h"

struct InnerField0x1002374400 {
    u8 _opaque;
};

struct Obj02374400 {
    u8 _pad0x10[0x10];
    gptr<InnerField0x1002374400> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02374400, mField0x10, 0x10);

static u32 call02373518WithField0x10AndThree_02374400(Obj02374400* self)
{
    PAINTSPLASH_FUNC(0x02374400, u32, self);
    return gabi::call<u32>(0x02373518, self->mField0x10.get(), 3u);
}

VERIFY(0x02374400, call02373518WithField0x10AndThree_02374400);
