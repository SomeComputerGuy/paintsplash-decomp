#include "paintsplash.h"
#include "Class_0218B168.h"

static void setFields0x8DAAnd0x1F42To1_0218B168(Class_0218B168* self)
{
    PAINTSPLASH_FUNC(0x0218B168, void, self);
    self->field_0x1F42 = self->field_0x8DA = 1;
}

VERIFY(0x0218B168, setFields0x8DAAnd0x1F42To1_0218B168);
