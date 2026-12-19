#include "paintsplash.h"
#include "Class_02258ED4.h"

static void clearField0xA_02258ED4(Class_02258ED4* self)
{
    PAINTSPLASH_FUNC(0x02258ED4, void, self);
    self->field_0xA = 0;
}

VERIFY(0x02258ED4, clearField0xA_02258ED4);
