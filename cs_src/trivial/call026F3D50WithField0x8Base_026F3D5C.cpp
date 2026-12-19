#include "paintsplash.h"
#include "Class_026F3D6C.h"

struct Base026F3D5C {
    u8 _opaque;
};

static u8* call026F3D50WithField0x8Base_026F3D5C(Class_026F3D6C* self, Base026F3D5C* base)
{
    PAINTSPLASH_FUNC(0x026F3D5C, u8*, self, base);
    return gabi::call<u8*>(0x026F3D50, base, gabi::at<u8>(self->field_0x8.get()));
}

VERIFY(0x026F3D5C, call026F3D50WithField0x8Base_026F3D5C);
