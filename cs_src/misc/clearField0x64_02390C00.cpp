#include "paintsplash.h"
#include "Class_02390C00.h"

static void clearField0x64_02390C00(Class_02390C00* self)
{
    PAINTSPLASH_FUNC(0x02390C00, void, self);
    self->field_0x64 = 0;
}

VERIFY(0x02390C00, clearField0x64_02390C00);
