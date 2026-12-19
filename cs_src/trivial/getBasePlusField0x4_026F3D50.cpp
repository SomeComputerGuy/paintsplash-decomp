#include "paintsplash.h"
#include "Class_026F3D50.h"

static u8* getBasePlusField0x4_026F3D50(Class_026F3D50* self, u8* base)
{
    PAINTSPLASH_FUNC(0x026F3D50, u8*, self, base);
    return gabi::at<u8>(gabi::ea(base) + self->field_0x4.get());
}

VERIFY(0x026F3D50, getBasePlusField0x4_026F3D50);
