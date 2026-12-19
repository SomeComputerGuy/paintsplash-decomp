#include "paintsplash.h"
#include "Class_02358770.h"

static u32 call0274A510_02358758(Class_02358770* self)
{
    PAINTSPLASH_FUNC(0x02358758, u32, self);
    return gabi::call<u32>(0x0274A510, (u32)self->field_0x4, (u32)self->field_0x8, 0x14u, 0x02358728u);
}

VERIFY(0x02358758, call0274A510_02358758);
