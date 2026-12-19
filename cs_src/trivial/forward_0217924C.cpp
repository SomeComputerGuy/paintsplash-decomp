#include "paintsplash.h"
#include "Class_02179258.h"

static u32 forward_0217924C(Class_02179258* self)
{
    PAINTSPLASH_FUNC(0x0217924C, u32, self);
    return gabi::call<u32>(0x0212E7F0, (u32)self->field_0xC, 6u);
}

VERIFY(0x0217924C, forward_0217924C);
