#include "paintsplash.h"
#include "Class_02614540.h"

static u32 getField0x1COrEmbedded0xC_02614540(Class_02614540* self)
{
    PAINTSPLASH_FUNC(0x02614540, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02614540, getField0x1COrEmbedded0xC_02614540);
