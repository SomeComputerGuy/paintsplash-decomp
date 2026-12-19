#include "paintsplash.h"
#include "Class_02676634.h"

static void clearByteField0x31_02676634(Class_02676634* self)
{
    PAINTSPLASH_FUNC(0x02676634, void, self);
    self->field_0x31 = 0;
}

VERIFY(0x02676634, clearByteField0x31_02676634);
