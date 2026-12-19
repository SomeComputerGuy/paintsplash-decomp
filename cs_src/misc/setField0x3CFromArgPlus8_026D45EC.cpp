#include "paintsplash.h"
#include "Class_026D45EC.h"

static void setField0x3CFromArgPlus8_026D45EC(Class_026D45EC* self, u32 source)
{
    PAINTSPLASH_FUNC(0x026D45EC, void, self, source);
    self->field_0x3C = source + 8u;
}

VERIFY(0x026D45EC, setField0x3CFromArgPlus8_026D45EC);
