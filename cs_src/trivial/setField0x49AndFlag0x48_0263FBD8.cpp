#include "paintsplash.h"
#include "Class_0263FBD8.h"

static void setField0x49AndFlag0x48_0263FBD8(Class_0263FBD8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0263FBD8, void, self, value);
    self->field_0x49 = value, self->field_0x48 = 1u;
}

VERIFY(0x0263FBD8, setField0x49AndFlag0x48_0263FBD8);
