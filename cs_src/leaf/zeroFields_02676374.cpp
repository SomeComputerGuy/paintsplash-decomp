#include "paintsplash.h"
#include "Class_02676374.h"

static void zeroFields_02676374(Class_02676374* self)
{
    PAINTSPLASH_FUNC(0x02676374, void, self);
    self->field_0x0 = 0, self->field_0x8 = 0, self->field_0x1 = 0, self->field_0x4 = 0;
}

VERIFY(0x02676374, zeroFields_02676374);
