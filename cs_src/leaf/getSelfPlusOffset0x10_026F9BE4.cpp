#include "paintsplash.h"
#include "Class_026F9BE4.h"

static u32 getSelfPlusOffset0x10_026F9BE4(Class_026F9BE4* self)
{
    PAINTSPLASH_FUNC(0x026F9BE4, u32, self);
    return gabi::ea(self) + self->mOffset0x10;
}

VERIFY(0x026F9BE4, getSelfPlusOffset0x10_026F9BE4);
