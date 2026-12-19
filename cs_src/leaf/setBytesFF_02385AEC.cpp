#include "paintsplash.h"
#include "Class_02385AEC.h"

static void setBytesFF_02385AEC(Class_02385AEC* self)
{
    PAINTSPLASH_FUNC(0x02385AEC, void, self);
    self->field_0x1D7 = self->field_0x1D8 = self->field_0x1D9 = 0xFFu;
}

VERIFY(0x02385AEC, setBytesFF_02385AEC);
