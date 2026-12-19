#include "paintsplash.h"
#include "Class_02600CE8.h"

static void clearField0x230_02600CE8(Class_02600CE8* self)
{
    PAINTSPLASH_FUNC(0x02600CE8, void, self);
    self->field_0x230 = 0;
}

VERIFY(0x02600CE8, clearField0x230_02600CE8);
