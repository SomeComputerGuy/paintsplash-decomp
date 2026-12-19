#include "paintsplash.h"
#include "Class_0222AC3C.h"

static u32 getEntryValue_0222AC3C(Class_0222AC3C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0222AC3C, u32, self, index);
    if (self->field_0x18 > index) {
        return gabi::load<u32>(gabi::ea(self) + 0x1Cu + (index << 2));
    }
    return 0;
}

VERIFY(0x0222AC3C, getEntryValue_0222AC3C);
