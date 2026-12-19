#include "paintsplash.h"
#include "Class_02735C10.h"

static u32 storeValueAndCall02735BE4_02735C10(Class_02735C10* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02735C10, u32, self, value);
    self->field_0x20 = value;
    return gabi::call<u32>(0x02735BE4, self);
}

VERIFY(0x02735C10, storeValueAndCall02735BE4_02735C10);
