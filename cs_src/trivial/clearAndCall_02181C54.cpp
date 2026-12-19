#include "paintsplash.h"
#include "Class_02181AD4.h"

static void clearAndCall_02181C54(Class_02181AD4* self)
{
    PAINTSPLASH_FUNC(0x02181C54, void, self);
    self->field_0x380 = 0;
    gabi::call<void>(0x02180A34, self, 0u);
}

VERIFY(0x02181C54, clearAndCall_02181C54);
