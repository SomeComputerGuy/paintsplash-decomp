#include "paintsplash.h"
#include "Class_0212AE08.h"

static void storeFloat178And17C_0212AE08(Class_0212AE08* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0212AE08, void, self, value);
    self->field_0x178 = self->field_0x17C = value;
}

VERIFY(0x0212AE08, storeFloat178And17C_0212AE08);
