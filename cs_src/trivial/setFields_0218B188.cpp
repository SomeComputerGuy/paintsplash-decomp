#include "paintsplash.h"
#include "Class_0218B188.h"

static void setFields_0218B188(Class_0218B188* self, u32 value0x1D10, u32 value0x1D1C)
{
    PAINTSPLASH_FUNC(0x0218B188, void, self, value0x1D10, value0x1D1C);
    self->field_0x1D10 = value0x1D10; self->field_0x1D1C = value0x1D1C;
}

VERIFY(0x0218B188, setFields_0218B188);
