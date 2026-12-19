#include "paintsplash.h"
#include "Class_02654138.h"

static u32 getLinkedOrEmbedded_02654138(Class_02654138* self)
{
    PAINTSPLASH_FUNC(0x02654138, u32, self);
    if (self->field_0x1C < 0x10u) return gabi::ea(self) + 0x4u;
    return self->field_0x14;
}

VERIFY(0x02654138, getLinkedOrEmbedded_02654138);
