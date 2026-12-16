#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ClearObj0213127C);

static void clearOrCall_0213127C(ClearObj0213127C* self, u32 index, s32 mode)
{
    PAINTSPLASH_FUNC(0x0213127C, void, self, index, mode);
    u32 rotated = ((index << 5) | (index >> 27)) & 0xFFFFFFE0u;
    if (mode == 0) {
        gabi::store<u8>(gabi::ea(self) + rotated + 0x420u, 0);
        return;
    }
    gabi::call<void>(0x02747AE0, gabi::ea(self) + 0x420u + rotated, 0x10017940u);
}

VERIFY(0x0213127C, clearOrCall_0213127C);
