#include "paintsplash.h"

struct Object021AB538 {
    u8 _opaque;
};

static void destroyAllEntries_021AB538(Object021AB538* self)
{
    PAINTSPLASH_FUNC(0x021AB538, void, self);
    gabi::call<void>(0x0217B5F0u, self);
    for (u32 i = 0; i < 0x1Bu; i++) {
        u32 entry = gabi::ea(self) + 0x260u + i * 0x308u;
        gabi::call<void>(0x0217B3A8u, entry);
        gabi::call<void>(0x02133FCCu, entry + 0x270u);
    }
}

VERIFY(0x021AB538, destroyAllEntries_021AB538);
