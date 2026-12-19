#include "paintsplash.h"
#include "Class_023227D8.h"

static u32 forwardField0xD44To023265BCIfNonZero023227D8(Class_023227D8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023227D8, u32, self, argument);
    u32 value = self->field_0xD44;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x023265BC, value, argument);
}
VERIFY(0x023227D8, forwardField0xD44To023265BCIfNonZero023227D8);
