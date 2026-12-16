#include "paintsplash.h"

struct Object027350E8 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object027350E8, mVtable0x28, 0x28);

static u32 constructObject027350E8(Object027350E8* self)
{
    PAINTSPLASH_FUNC(0x027350E8, u32, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1254u;
    return gabi::call<u32>(0x027350D0, self);
}

VERIFY(0x027350E8, constructObject027350E8);
