#include "paintsplash.h"
#include "Class_0226823C.h"

static void initFlagged_022681F8(Class_0226823C* self)
{
    PAINTSPLASH_FUNC(0x022681F8, void, self);
    self->field_0x538 |= 0x10u;
    gabi::call<void>(0x02260238, self);
    gabi::call<void>(0x022723A4, self->field_0x948.get(), (u8*)self + 0x67C);
}

VERIFY(0x022681F8, initFlagged_022681F8);
