#include "paintsplash.h"
#include "Class_02181AD4.h"

static void setField0x380AndCall0218075C_02181C44(Class_02181AD4* self)
{
    PAINTSPLASH_FUNC(0x02181C44, void, self);
    self->field_0x380 = 1;
    gabi::call<void>(0x0218075C, self, 0u);
}

VERIFY(0x02181C44, setField0x380AndCall0218075C_02181C44);
