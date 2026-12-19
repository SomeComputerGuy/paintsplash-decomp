#include "paintsplash.h"
#include "Class_026FA770.h"

static u32 getSelfPlusOffset0x4_026FA770(Class_026FA770* self)
{
    PAINTSPLASH_FUNC(0x026FA770, u32, self);
    return gabi::ea(self) + self->mOffset0x4;
}

VERIFY(0x026FA770, getSelfPlusOffset0x4_026FA770);
