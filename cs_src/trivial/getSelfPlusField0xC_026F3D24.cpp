#include "paintsplash.h"
#include "Class_026F3D24.h"

static u8* getSelfPlusField0xC_026F3D24(Class_026F3D24* self)
{
    PAINTSPLASH_FUNC(0x026F3D24, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->field_0xC.get());
}

VERIFY(0x026F3D24, getSelfPlusField0xC_026F3D24);
