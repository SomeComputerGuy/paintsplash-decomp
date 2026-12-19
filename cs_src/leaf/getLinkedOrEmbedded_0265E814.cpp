#include "paintsplash.h"
#include "Class_0265E814.h"

static u32 getLinkedOrEmbedded_0265E814(Class_0265E814* self)
{
    PAINTSPLASH_FUNC(0x0265E814, u32, self);
    if (self->field_0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x0265E814, getLinkedOrEmbedded_0265E814);
