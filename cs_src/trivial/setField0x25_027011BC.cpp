#include "paintsplash.h"
#include "Class_027011BC.h"

static void setField0x25_027011BC(Class_027011BC* self)
{
    PAINTSPLASH_FUNC(0x027011BC, void, self);
    self->field_0x25 = 1;
}

VERIFY(0x027011BC, setField0x25_027011BC);
