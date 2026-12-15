#include "paintsplash.h"

struct TableWords0269E6C4 {
    u8 _pad0x1C[0x1C];
    be<u32> mOffset0x1C;
};

PAINTSPLASH_OFFSET(TableWords0269E6C4, mOffset0x1C, 0x1C);

static void copyTableWords_0269E6C4(TableWords0269E6C4* self, u8* destination)
{
    PAINTSPLASH_FUNC(0x0269E6C4, void, self, destination);
    u32 offset = self->mOffset0x1C;
    u32 source = offset == 0 ? 0u : gabi::ea(self) + 0x1Cu + offset;
    u32 destinationAddress = gabi::ea(destination);
    for (u32 i = 0; i < 11u; i++) {
        gabi::store<u32>(destinationAddress + i * 4u, gabi::load<u32>(source + i * 4u));
    }
}

VERIFY(0x0269E6C4, copyTableWords_0269E6C4);
