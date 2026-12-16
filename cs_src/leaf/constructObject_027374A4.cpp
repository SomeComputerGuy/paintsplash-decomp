#include "paintsplash.h"

struct Object027374A4 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object027374A4, mVtable0x28, 0x28);

static u32 constructObject027374A4(Object027374A4* self)
{
    PAINTSPLASH_FUNC(0x027374A4, u32, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B13D8u;
    return gabi::call<u32>(0x02737494, self);
}

VERIFY(0x027374A4, constructObject027374A4);
