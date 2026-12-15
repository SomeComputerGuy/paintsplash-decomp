#include "paintsplash.h"

struct Destroyable02364174 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Destroyable02364174, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Destroyable02364174, mField0x0C, 0x0C);

static void destroyObjectWithField0x0C_02364174(Destroyable02364174* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02364174, void, self, flags);
    if (!self) {
        return;
    }
    u32 field08 = self->mField0x08;
    gabi::call<void>(0x024140A0, field08);
    u32 field0C = self->mField0x0C;
    gabi::call<void>(0x0274616C, field0C, 0xFFFFFFFFu, 0x78u, 0u, 1u, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02364174, destroyObjectWithField0x0C_02364174);
