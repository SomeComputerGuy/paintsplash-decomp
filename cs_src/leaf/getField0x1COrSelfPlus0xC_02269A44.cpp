#include "paintsplash.h"
#include "Class_02269A44.h"

static u32 getField0x1COrSelfPlus0xC_02269A44(Class_02269A44* self)
{
    PAINTSPLASH_FUNC(0x02269A44, u32, self);
    if ((self->field_0x24 & ~0xFu) == 0u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02269A44, getField0x1COrSelfPlus0xC_02269A44);
