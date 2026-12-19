#include "paintsplash.h"
#include "Class_0233C5B4.h"

static void setupAndCleanupNested_0233C5B4(Class_0233C5B4* self)
{
    PAINTSPLASH_FUNC(0x0233C5B4, void, self);
    gabi::call<void>(0x0233BF54, self);
    gabi::call<void>(0x02343608, reinterpret_cast<u8*>(self) + 0x208u, 0u);
    u32 holder = self->field_0x27C;
    if (gabi::load<u32>(holder + 0x8u) != 0u) {
        return;
    }
    gabi::call<void>(0x02343648, reinterpret_cast<u8*>(self) + 0x208u, 0u);
}

VERIFY(0x0233C5B4, setupAndCleanupNested_0233C5B4);
