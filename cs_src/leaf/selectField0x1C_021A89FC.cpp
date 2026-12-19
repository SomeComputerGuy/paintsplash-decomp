#include "paintsplash.h"
#include "Class_021A89FC.h"

static u32 selectField0x1C_021A89FC(Class_021A89FC* self)
{
    PAINTSPLASH_FUNC(0x021A89FC, u32, self);
    if (self->field_0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x021A89FC, selectField0x1C_021A89FC);
