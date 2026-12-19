#include "paintsplash.h"
#include "Class_0240FEEC.h"

static void setFields0x376And0x378_0240FEEC(Class_0240FEEC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0240FEEC, void, self, value);
    self->field_0x378 = value; self->field_0x376 = 1;
}

VERIFY(0x0240FEEC, setFields0x376And0x378_0240FEEC);
