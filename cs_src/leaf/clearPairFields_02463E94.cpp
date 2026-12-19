#include "paintsplash.h"
#include "Class_02463E94.h"

static void clearPairFields_02463E94(Class_02463E94* self)
{
    PAINTSPLASH_FUNC(0x02463E94, void, self);
    if (gabi::ea(self) == 0) return;
    self->field_0x4 = 0; self->field_0x0 = 0;
}

VERIFY(0x02463E94, clearPairFields_02463E94);
