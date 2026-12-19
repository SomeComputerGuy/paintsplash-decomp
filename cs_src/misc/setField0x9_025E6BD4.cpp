#include "paintsplash.h"
#include "Class_025E69FC.h"

static void setField0x9_025E6BD4(Class_025E69FC* self)
{
    PAINTSPLASH_FUNC(0x025E6BD4, void, self);
    self->field_0x9 = 1;
}

VERIFY(0x025E6BD4, setField0x9_025E6BD4);
