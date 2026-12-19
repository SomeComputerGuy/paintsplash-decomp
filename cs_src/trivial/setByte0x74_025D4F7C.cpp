#include "paintsplash.h"
#include "Class_025D4F88.h"

static void setByte0x74_025D4F7C(Class_025D4F88* self)
{
    PAINTSPLASH_FUNC(0x025D4F7C, void, self);
    self->field_0x74 = 1;
}

VERIFY(0x025D4F7C, setByte0x74_025D4F7C);
