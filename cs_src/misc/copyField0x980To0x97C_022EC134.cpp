#include "paintsplash.h"
#include "Class_022EC134.h"

static void copyField0x980To0x97C022EC134(Class_022EC134* self)
{
    PAINTSPLASH_FUNC(0x022EC134, void, self);
    self->field_0x97C = self->field_0x980;
}
VERIFY(0x022EC134, copyField0x980To0x97C022EC134);
