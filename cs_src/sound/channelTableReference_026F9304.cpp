#include "paintsplash.h"
#include "Class_026F9304.h"

static u32 channelTableReference_026F9304(Class_026F9304* self)
{
    PAINTSPLASH_FUNC(0x026F9304, u32, self);
    if (self->mKind0x10 != 0x0101) return 0;
    return gabi::ea(self) + self->mOffset0x14;
}

VERIFY(0x026F9304, channelTableReference_026F9304);
