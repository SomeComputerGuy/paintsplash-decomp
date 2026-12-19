#include "paintsplash.h"
#include "Class_026F62A4.h"

static u8* getSelfPlusField0xC_026F6298(Class_026F62A4* self)
{
    PAINTSPLASH_FUNC(0x026F6298, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->field_0xC.get());
}

VERIFY(0x026F6298, getSelfPlusField0xC_026F6298);
