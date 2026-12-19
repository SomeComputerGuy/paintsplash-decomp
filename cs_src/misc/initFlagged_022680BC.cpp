#include "paintsplash.h"
#include "Class_022680BC.h"

static void initFlagged_022680BC(Class_022680BC* self)
{
    PAINTSPLASH_FUNC(0x022680BC, void, self);
    self->field_0x538 |= 0x10u;
    gabi::call<void>(0x02260238, self);
    gabi::call<void>(0x02259AE8, self->field_0x944.get(), (u8*)self + 0x67C);
}

VERIFY(0x022680BC, initFlagged_022680BC);
