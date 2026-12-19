#include "paintsplash.h"
#include "Class_02258F90.h"

static void clearField0xB_02258F90(Class_02258F90* self)
{
    PAINTSPLASH_FUNC(0x02258F90, void, self);
    self->field_0xB = 0;
}

VERIFY(0x02258F90, clearField0xB_02258F90);
