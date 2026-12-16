#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Base0222CA18);

static void registerObjectAtIndex_0222CA18(Base0222CA18* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0222CA18, void, self, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    gabi::store<u32>(gabi::ea(self) + offset + 0x1Cu, 0u);
    u32 result = gabi::call<u32>(0x0222AE58, self);
    if (result != 0) {
        gabi::store<u8>(gabi::ea(self) + 0x15u, 1u);
    }
}

VERIFY(0x0222CA18, registerObjectAtIndex_0222CA18);
