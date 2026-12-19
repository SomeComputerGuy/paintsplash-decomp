#include "paintsplash.h"
#include "Class_023C8954.h"

static u32 selectField0x1COrSelfPlus0xC_023C8954(Class_023C8954* self)
{
    PAINTSPLASH_FUNC(0x023C8954, u32, self);
    if ((self->field_0x24 & 0xFFFFFFF0u) == 0u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x023C8954, selectField0x1COrSelfPlus0xC_023C8954);
