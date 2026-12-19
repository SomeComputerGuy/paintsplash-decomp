#include "paintsplash.h"
#include "Class_02145D90.h"

static void setField0x1E8_02145D90(Class_02145D90* self)
{
    PAINTSPLASH_FUNC(0x02145D90, void, self);
    self->field_0x1E8 = 1;
}

VERIFY(0x02145D90, setField0x1E8_02145D90);
