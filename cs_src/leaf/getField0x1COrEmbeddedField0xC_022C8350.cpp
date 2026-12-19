#include "paintsplash.h"
#include "Class_022C8350.h"

static u32 getField0x1COrEmbeddedField0xC_022C8350(Class_022C8350* self)
{
    PAINTSPLASH_FUNC(0x022C8350, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x022C8350, getField0x1COrEmbeddedField0xC_022C8350);
