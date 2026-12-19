#include "paintsplash.h"
#include "Class_0274F088.h"

static void setLowByteOfField0x24_0274F024(Class_0274F088* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0274F024, void, self, value);
    self->mOptions0x24 = (self->mOptions0x24 & 0xFFFFFF00u) | (value & 0xFFu);
}

VERIFY(0x0274F024, setLowByteOfField0x24_0274F024);
