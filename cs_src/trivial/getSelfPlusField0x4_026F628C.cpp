#include "paintsplash.h"
#include "Class_026F628C.h"

static u8* getSelfPlusField0x4_026F628C(Class_026F628C* self)
{
    PAINTSPLASH_FUNC(0x026F628C, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->field_0x4.get());
}

VERIFY(0x026F628C, getSelfPlusField0x4_026F628C);
