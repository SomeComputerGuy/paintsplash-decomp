#include "paintsplash.h"
#include "Class_02429008.h"

static void clearField0x6C_02428FFC(Class_02429008* self)
{
    PAINTSPLASH_FUNC(0x02428FFC, void, self);
    self->field_0x6C = 0u;
}

VERIFY(0x02428FFC, clearField0x6C_02428FFC);
