#include "paintsplash.h"
#include "Class_02152D30.h"

static void clearField0x454(Class_02152D30* self)
{
    PAINTSPLASH_FUNC(0x02152C2C, void, self);
    self->field_0x454 = 0;
}
VERIFY(0x02152C2C, clearField0x454);
