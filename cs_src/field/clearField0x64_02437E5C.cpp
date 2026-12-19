#include "paintsplash.h"
#include "Class_02437E5C.h"

static void clearField0x64_02437E5C(Class_02437E5C* self)
{
    PAINTSPLASH_FUNC(0x02437E5C, void, self);
    self->field_0x64 = 0u;
}

VERIFY(0x02437E5C, clearField0x64_02437E5C);
