#include "paintsplash.h"
#include "Class_02263E04.h"

static void clearField0x520TopBit_02263E04(Class_02263E04* self)
{
    PAINTSPLASH_FUNC(0x02263E04, void, self);
    self->field_0x520 = self->field_0x520 & 0x7FFFFFFFu;
}

VERIFY(0x02263E04, clearField0x520TopBit_02263E04);
