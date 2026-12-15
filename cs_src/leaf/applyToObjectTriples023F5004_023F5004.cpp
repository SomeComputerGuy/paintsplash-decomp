#include "paintsplash.h"

static u32 applyToObjectTriples023F5004(u32 object, f32 value)
{
    PAINTSPLASH_FUNC(0x023F5004, u32, object, value);
    for (u32 i = 0; i < 3u; i++) {
        object = gabi::call<u32>(0x023F1344, object, value) + 0x6144Cu;
    }
    return object;
}

VERIFY(0x023F5004, applyToObjectTriples023F5004);
