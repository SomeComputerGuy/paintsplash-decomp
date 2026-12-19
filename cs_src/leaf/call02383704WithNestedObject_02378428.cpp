#include "paintsplash.h"
#include "Class_1003B79C.h"

static void call02383704WithNestedObject_02378428(Class_1003B79C* self)
{
    PAINTSPLASH_FUNC(0x02378428, void, self);
    u32 nestedArg = self->field_0x2C0;
    gabi::call<void>(0x02383704, nestedArg, self, 0u);
}

VERIFY(0x02378428, call02383704WithNestedObject_02378428);
