#include "paintsplash.h"
#include "Class_0217BF88.h"

static void call0217A3BCAndClearField_0217BB04(Class_0217BF88* self)
{
    PAINTSPLASH_FUNC(0x0217BB04, void, self);
    gabi::call<void>(0x0217A3BC, gabi::ea(self) + 0x260u, 0u, 0u, 0u, 2u);
    self->field_0x4E4 = 0u;
}

VERIFY(0x0217BB04, call0217A3BCAndClearField_0217BB04);
