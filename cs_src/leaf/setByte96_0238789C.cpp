#include "paintsplash.h"
#include "Class_023874C8.h"

static void setByte96_0238789C(Class_023874C8* self)
{
    PAINTSPLASH_FUNC(0x0238789C, void, self);
    self->field_0x96 = 1;
}

VERIFY(0x0238789C, setByte96_0238789C);
