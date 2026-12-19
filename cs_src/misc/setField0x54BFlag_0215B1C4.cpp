#include "paintsplash.h"
#include "Class_0215B1C4.h"

static void setField0x54BFlag(Class_0215B1C4* self)
{
    PAINTSPLASH_FUNC(0x0215B1C4, void, self);
    self->field_0x54B = 1;
}
VERIFY(0x0215B1C4, setField0x54BFlag);
