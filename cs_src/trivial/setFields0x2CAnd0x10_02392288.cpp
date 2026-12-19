#include "paintsplash.h"
#include "Class_02392288.h"

static void setFields0x2CAnd0x10_02392288(Class_02392288* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02392288, void, self, value);
    self->field_0x2C = value;
    if (value > 4u) {
        return;
    }
    self->field_0x10 = (u32)gabi::load<u8>(0x1003E540u + value);
}

VERIFY(0x02392288, setFields0x2CAnd0x10_02392288);
