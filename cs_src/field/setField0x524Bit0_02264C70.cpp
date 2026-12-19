#include "paintsplash.h"
#include "Class_022C8CF8.h"

static void setField0x524Bit0_02264C70(Class_022C8CF8* self)
{
    PAINTSPLASH_FUNC(0x02264C70, void, self);
    self->field_0x524 = self->field_0x524 | 1u;
}

VERIFY(0x02264C70, setField0x524Bit0_02264C70);
