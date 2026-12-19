#include "paintsplash.h"
#include "Class_02114154.h"

static u32 fieldOrSelfPlus0xC_02114154(Class_02114154* self)
{
    PAINTSPLASH_FUNC(0x02114154, u32, self);
    if ((self->field_0x24 & ~0xFu) == 0u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x02114154, fieldOrSelfPlus0xC_02114154);
