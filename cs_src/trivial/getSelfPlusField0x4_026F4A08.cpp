#include "paintsplash.h"
#include "Class_026F4A08.h"

static u8* getSelfPlusField0x4_026F4A08(Class_026F4A08* self)
{
    PAINTSPLASH_FUNC(0x026F4A08, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->field_0x4.get());
}

VERIFY(0x026F4A08, getSelfPlusField0x4_026F4A08);
