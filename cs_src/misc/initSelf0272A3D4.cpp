#include "paintsplash.h"

struct Opaque0272A3D4 {
    u8 _opaque;
};

struct Self0272A3D4 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Self0272A3D4, mVtable0x28, 0x28);

static void initSelf_0272A3D4(Self0272A3D4* self)
{
    PAINTSPLASH_FUNC(0x0272A3D4, void, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B07E0u;
    gabi::call<void>(0x02712DA0, gabi::at<Opaque0272A3D4>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x0272A3A0, self);
}

VERIFY(0x0272A3D4, initSelf_0272A3D4);
