#include "paintsplash.h"
#include "Class_02730838.h"

static void initObject_02730838(Class_02730838* self)
{
    PAINTSPLASH_FUNC(0x02730838, void, self);
    gabi::call<void>(0x0271EE98, self);
    self->field_0x60 = 0, self->field_0x58 = 0, self->field_0x61 = 0, self->field_0x50 = 0x14u, self->field_0x5C = 0, self->field_0x4C = 4u;
    gabi::call<void>(0xC0004898, reinterpret_cast<u8*>(self) + 0x64, 0xFFu, 0x24u);
}

VERIFY(0x02730838, initObject_02730838);
