#include "paintsplash.h"
#include "Class_026EF9E8.h"

static u32 resetObjectFields026EF9E8(Class_026EF9E8* self)
{
    PAINTSPLASH_FUNC(0x026EF9E8, u32, self);
    self->field_0x340 = gabi::ea(self);
    {
        self->field_0x2F8 = 0;
    }
    self->field_0x338 = gabi::ea(self);
    u32 first = gabi::call<u32>(0x026DDFBC, self);
    return gabi::call<u32>(0x026E8D8C, first, gabi::ea(self) + 0x308u, 1u);
}

VERIFY(0x026EF9E8, resetObjectFields026EF9E8);
