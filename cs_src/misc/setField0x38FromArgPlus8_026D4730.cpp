#include "paintsplash.h"
#include "Class_026D4730.h"

static void setField0x38FromArgPlus8_026D4730(Class_026D4730* self, u32 source)
{
    PAINTSPLASH_FUNC(0x026D4730, void, self, source);
    self->field_0x38 = source + 8u;
}

VERIFY(0x026D4730, setField0x38FromArgPlus8_026D4730);
