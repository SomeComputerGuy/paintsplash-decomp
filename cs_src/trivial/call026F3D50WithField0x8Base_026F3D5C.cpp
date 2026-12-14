#include "paintsplash.h"

struct Obj026F3D5C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Base026F3D5C {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Obj026F3D5C, mField0x8, 0x8);

static u8* call026F3D50WithField0x8Base_026F3D5C(Obj026F3D5C* self, Base026F3D5C* base)
{
    PAINTSPLASH_FUNC(0x026F3D5C, u8*, self, base);
    return gabi::call<u8*>(0x026F3D50, base, gabi::at<u8>(self->mField0x8.get()));
}

VERIFY(0x026F3D5C, call026F3D50WithField0x8Base_026F3D5C);
