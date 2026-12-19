#include "paintsplash.h"
#include "Class_02004DF8.h"

static void setField0x4_02004DF8(Class_02004DF8* self)
{
    PAINTSPLASH_FUNC(0x02004DF8, void, self);
    self->field_0x4 = 1;
}
VERIFY(0x02004DF8, setField0x4_02004DF8);
