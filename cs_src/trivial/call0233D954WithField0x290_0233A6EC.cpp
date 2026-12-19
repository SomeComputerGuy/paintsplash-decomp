#include "paintsplash.h"
#include "Class_0233A6EC.h"

static u32 call0233D954WithField0x290_0233A6EC(Class_0233A6EC* self)
{
    PAINTSPLASH_FUNC(0x0233A6EC, u32, self);
    return gabi::call<u32>(0x0233D954, (u32)self->field_0x290, self);
}

VERIFY(0x0233A6EC, call0233D954WithField0x290_0233A6EC);
