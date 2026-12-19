#include "paintsplash.h"
#include "Class_026E930C.h"

static u32 allocWithinLimit_026E930C(Class_026E930C* self, u32 size)
{
    PAINTSPLASH_FUNC(0x026E930C, u32, self, size);
    if (self->field_0x10 + size > self->field_0xC) {
        return 0;
    }
    u32 oldTop = self->field_0x10;
    self->field_0x10 = (oldTop + size + 0x3F) & ~0x3Fu;
    return oldTop;
}

VERIFY(0x026E930C, allocWithinLimit_026E930C);
