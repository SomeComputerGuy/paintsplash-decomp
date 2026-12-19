#include "paintsplash.h"
#include "Class_026DA888.h"

static u8* getBaseFromFields_026DA888(Class_026DA888* self)
{
    PAINTSPLASH_FUNC(0x026DA888, u8*, self);
    return gabi::at<u8>(self->field_0x8.get() + self->field_0x18.get());
}

VERIFY(0x026DA888, getBaseFromFields_026DA888);
