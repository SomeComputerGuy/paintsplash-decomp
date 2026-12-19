#include "paintsplash.h"
#include "Class_02317918.h"

static void setField0x1024AndClearField0x102D02317918(Class_02317918* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02317918, void, self, value);
    self->field_0x1024 = (u8)value, self->field_0x102D = 0;
}
VERIFY(0x02317918, setField0x1024AndClearField0x102D02317918);
