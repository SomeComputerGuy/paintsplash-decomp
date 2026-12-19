#include "paintsplash.h"
#include "Class_025E8DB4.h"

static void setField0xCFromValue_025E8DB4(Class_025E8DB4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025E8DB4, void, self, value);
    self->field_0xC = value == 0 ? 2u : 1u;
}

VERIFY(0x025E8DB4, setField0xCFromValue_025E8DB4);
