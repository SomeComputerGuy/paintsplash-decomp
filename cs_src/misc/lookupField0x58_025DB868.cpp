#include "paintsplash.h"
#include "Class_025DB868.h"

static u32 lookupField0x58_025DB868(Class_025DB868* self)
{
    PAINTSPLASH_FUNC(0x025DB868, u32, self);
    const u32 value = self->field_0x58.get();
    if (value == 0) {
        return 1;
    }
    return gabi::call<u32>(0x025D301C, value, self);
}

VERIFY(0x025DB868, lookupField0x58_025DB868);
