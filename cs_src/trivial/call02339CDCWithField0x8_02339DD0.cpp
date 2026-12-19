#include "paintsplash.h"
#include "Class_02339DD0.h"

static u32 call02339CDCWithField0x8_02339DD0(Class_02339DD0* self)
{
    PAINTSPLASH_FUNC(0x02339DD0, u32, self);
    return gabi::call<u32>(0x02339CDC, (u32)self->field_0x8, self);
}

VERIFY(0x02339DD0, call02339CDCWithField0x8_02339DD0);
