#include "paintsplash.h"
#include "Class_02537388.h"

static void clearThreeFields_02537388(Class_02537388* self)
{
    PAINTSPLASH_FUNC(0x02537388, void, self);
    self->field_0x0 = 0; self->field_0x4 = 0; self->field_0x8 = 0;
}

VERIFY(0x02537388, clearThreeFields_02537388);
