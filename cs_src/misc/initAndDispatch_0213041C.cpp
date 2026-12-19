#include "paintsplash.h"
#include "Class_0213041C.h"

static u32 initAndDispatch_0213041C(Class_0213041C* self)
{
    PAINTSPLASH_FUNC(0x0213041C, u32, self);
    gabi::call<void>(0x021302F0, gabi::ea(self) + 8u);
    u32 vtable = self->field_0x4;
    u32 func = gabi::load<u32>(vtable + 0x34u);
    return gabi::call_ptr<u32>(func, self);
}

VERIFY(0x0213041C, initAndDispatch_0213041C);
