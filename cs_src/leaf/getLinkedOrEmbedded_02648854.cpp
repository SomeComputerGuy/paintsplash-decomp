#include "paintsplash.h"
#include "Class_02648854.h"

static u32 getLinkedOrEmbedded_02648854(Class_02648854* self)
{
    PAINTSPLASH_FUNC(0x02648854, u32, self);
    if (self->field_0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02648854, getLinkedOrEmbedded_02648854);
