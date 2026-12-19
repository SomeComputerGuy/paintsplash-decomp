#include "paintsplash.h"
#include "Class_0273F7C8.h"

static u32 selectField_0273F7C8(Class_0273F7C8* self)
{
    PAINTSPLASH_FUNC(0x0273F7C8, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xC;
    }
    return self->field_0x1C;
}

VERIFY(0x0273F7C8, selectField_0273F7C8);
