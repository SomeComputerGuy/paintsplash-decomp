#include "paintsplash.h"
#include "Class_0226828C.h"

static void callHelpersAndClearFlag_0226828C(Class_0226828C* self)
{
    PAINTSPLASH_FUNC(0x0226828C, void, self);
    gabi::call<void>(0x02272448u, self->field_0x948.get(), gabi::ea(self) + 0x67Cu);
    self->mFlags0x538 = self->mFlags0x538.get() & 0xFFFFFFEFu;
    gabi::call<void>(0x02260238u, self);
}

VERIFY(0x0226828C, callHelpersAndClearFlag_0226828C);
