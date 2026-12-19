#include "paintsplash.h"
#include "Class_02004C98.h"

static void clearField0x4_02004C98(Class_02004C98* self)
{
    PAINTSPLASH_FUNC(0x02004C98, void, self);
    self->field_0x4 = 0;
    gabi::call<void>(0x020274A0, self);
}
VERIFY(0x02004C98, clearField0x4_02004C98);
