#include "paintsplash.h"

struct Opaque02726208 {
    u8 _opaque;
};

struct Self02726208 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Self02726208, mVtable0x28, 0x28);

static void initSelf_02726208(Self02726208* self)
{
    PAINTSPLASH_FUNC(0x02726208, void, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B04C8u;
    gabi::call<void>(0x0272692C, gabi::at<Opaque02726208>(gabi::ea(self) + 0x50u));
    gabi::call<void>(0x027261CC, self);
}

VERIFY(0x02726208, initSelf_02726208);
