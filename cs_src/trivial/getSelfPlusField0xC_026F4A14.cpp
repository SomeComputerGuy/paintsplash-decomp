#include "paintsplash.h"
#include "Class_026F4A20.h"

static u8* getSelfPlusField0xC_026F4A14(Class_026F4A20* self)
{
    PAINTSPLASH_FUNC(0x026F4A14, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->field_0xC.get());
}

VERIFY(0x026F4A14, getSelfPlusField0xC_026F4A14);
