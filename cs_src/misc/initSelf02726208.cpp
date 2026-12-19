#include "paintsplash.h"
#include "Class_100AF5A4.h"

struct Opaque02726208 {
    u8 _opaque;
};

static void initSelf_02726208(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x02726208, void, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B04C8u;
    gabi::call<void>(0x0272692C, gabi::at<Opaque02726208>(gabi::ea(self) + 0x50u));
    gabi::call<void>(0x027261CC, self);
}

VERIFY(0x02726208, initSelf_02726208);
