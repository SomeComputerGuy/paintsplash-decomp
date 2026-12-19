#include "paintsplash.h"
#include "Class_02387D98.h"

static void destroyLinked_02387D98(Class_02387D98* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02387D98, void, self, flags);
    if (gabi::ea(self) == 0u) {
        return;
    }
    while (true) {
        u32 head = gabi::load<u32>(self->field_0x4.get());
        if ((s32)head == 0) {
            break;
        }
        gabi::call<void>(0x02387CDC, gabi::ea(self), head);
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, gabi::ea(self));
    }
}

VERIFY(0x02387D98, destroyLinked_02387D98);
