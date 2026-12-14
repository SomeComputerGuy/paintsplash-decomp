#include "paintsplash.h"

struct Object02310448 {
    u8 _pad0xC[0xC];
    be<u32> mMode0xC;
};

PAINTSPLASH_OFFSET(Object02310448, mMode0xC, 0xC);

static void dispatchByField0xC_02310448(Object02310448* self)
{
    PAINTSPLASH_FUNC(0x02310448, void, self);
    u32 mode = self->mMode0xC;
    if (mode < 1u) return gabi::call<void>(0x02310080u, self);
    if (mode == 1u) return gabi::call<void>(0x02310174u, self);
    if (mode == 2u) return gabi::call<void>(0x02310368u, self);
}

VERIFY(0x02310448, dispatchByField0xC_02310448);
