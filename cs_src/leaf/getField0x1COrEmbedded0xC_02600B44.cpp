#include "paintsplash.h"
#include "Class_02600B44.h"

static u32 getField0x1COrEmbedded0xC_02600B44(Class_02600B44* self)
{
    PAINTSPLASH_FUNC(0x02600B44, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02600B44, getField0x1COrEmbedded0xC_02600B44);
