#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Entry022B7C44);
PAINTSPLASH_OPAQUE(Object022B7C44);

static void clearObjectArray022B7C44(Object022B7C44* self)
{
    PAINTSPLASH_FUNC(0x022B7C44, void, self);
    for (u32 i = 0u; i < 0x200u; i++) {
        gabi::call<void>(0x0274DF3Cu, gabi::at<Entry022B7C44>(gabi::ea(self) + i * 0x558u), 0x156u);
    }
    u32 tail = gabi::ea(self) + 0xAB000u;
    gabi::store<u32>(tail, 0u);
    gabi::store<u32>(tail + 4u, 0u);
    gabi::store<u32>(tail + 8u, 0u);
    gabi::store<u32>(tail + 0x0Cu, 0u);
    gabi::store<u32>(tail + 0x10u, 0u);
    gabi::store<u32>(tail + 0x14u, 0u);
}

VERIFY(0x022B7C44, clearObjectArray022B7C44);
