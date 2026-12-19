#include "paintsplash.h"
#include "Class_0271220C.h"

static u32 getFormatValue_0271220C(Class_0271220C* self)
{
    PAINTSPLASH_FUNC(0x0271220C, u32, self);
    u32 tag = self->field_0x58;
    if (tag == 0x6D703461u) {
        return 0x10u;
    }
    if (tag == 0x73616D72u) {
        return 0x10u;
    }
    if (tag == 0x756C6177u) {
        return gabi::load<u16>(self->field_0x74 + 0x4Eu);
    }
    return 0;
}

VERIFY(0x0271220C, getFormatValue_0271220C);
