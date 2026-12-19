#include "paintsplash.h"
#include "Class_1002D0FC.h"

static void setWord0x20_022A5C84(Class_1002D0FC* self)
{
    PAINTSPLASH_FUNC(0x022A5C84, void, self);
    self->field_0x20 = 1;
}

VERIFY(0x022A5C84, setWord0x20_022A5C84);
