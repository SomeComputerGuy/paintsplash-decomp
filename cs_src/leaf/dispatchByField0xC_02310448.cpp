#include "paintsplash.h"
#include "Class_02310448.h"

static void dispatchByField0xC_02310448(Class_02310448* self)
{
    PAINTSPLASH_FUNC(0x02310448, void, self);
    u32 mode = self->field_0xC;
    if (mode < 1u) return gabi::call<void>(0x02310080u, self);
    if (mode == 1u) return gabi::call<void>(0x02310174u, self);
    if (mode == 2u) return gabi::call<void>(0x02310368u, self);
}

VERIFY(0x02310448, dispatchByField0xC_02310448);
