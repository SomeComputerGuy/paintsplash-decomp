#include "paintsplash.h"
#include "Class_023B3E98.h"

static void releaseField0x4C_023B3E98(Class_023B3E98* self)
{
    PAINTSPLASH_FUNC(0x023B3E98, void, self);
    u32 current = self->field_0x4C;
    if (current == 0) return;
    gabi::call<void>(0x02383224u, gabi::load<u32>(0x100B5EC8u & 0xFFFFFFFCu), current),
        self->field_0x4C = 0;
}

VERIFY(0x023B3E98, releaseField0x4C_023B3E98);
