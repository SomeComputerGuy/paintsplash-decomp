#include "paintsplash.h"
#include "Class_026437E4.h"

static u32 sentinelCheck02643834(u32 value, u32 sentinel)
{
    u32 diff = value ^ sentinel;
    u32 leading = diff != 0 ? (u32)__builtin_clz(diff) : 32u;
    u32 rotated = (leading << 27) | (leading >> 5);
    return ((rotated & 0x07FFFFFFu) ^ 1u) & 0xFFu;
}

static void walkListUntilSentinel_02643834(Class_026437E4* self)
{
    PAINTSPLASH_FUNC(0x02643834, void, self);
    u32 sentinel = gabi::ea(self) + 0xCu;
    u32 node = self->field_0xC;
    while (sentinelCheck02643834(node, sentinel) != 0) {
        gabi::call<void>(0x02643628, node);
        node = gabi::load<u32>(node);
    }
}

VERIFY(0x02643834, walkListUntilSentinel_02643834);
