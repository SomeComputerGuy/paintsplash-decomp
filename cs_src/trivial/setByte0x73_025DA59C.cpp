#include "paintsplash.h"
#include "Class_025DA59C.h"

static void setByte0x73_025DA59C(Class_025DA59C* self)
{
    PAINTSPLASH_FUNC(0x025DA59C, void, self);
    self->field_0x73 = 1;
}

VERIFY(0x025DA59C, setByte0x73_025DA59C);
