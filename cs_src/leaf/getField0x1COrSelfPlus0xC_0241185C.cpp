#include "paintsplash.h"
#include "Class_0241185C.h"

static u32 getField0x1COrSelfPlus0xC_0241185C(Class_0241185C* self)
{
    PAINTSPLASH_FUNC(0x0241185C, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x0241185C, getField0x1COrSelfPlus0xC_0241185C);
