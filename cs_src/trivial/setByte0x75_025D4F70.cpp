#include "paintsplash.h"
#include "Class_025D4F88.h"

static void setByte0x75_025D4F70(Class_025D4F88* self)
{
    PAINTSPLASH_FUNC(0x025D4F70, void, self);
    self->field_0x75 = 1;
}

VERIFY(0x025D4F70, setByte0x75_025D4F70);
