#include "paintsplash.h"
#include "Class_021A2D50.h"

static void setField0x9ToOne_021A2D50(Class_021A2D50* self)
{
    PAINTSPLASH_FUNC(0x021A2D50, void, self);
    self->field_0x9 = 1;
}

VERIFY(0x021A2D50, setField0x9ToOne_021A2D50);
