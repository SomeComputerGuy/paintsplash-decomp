#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02334180);

static void call02260694WithIndexedValue_02334180(u32 values, u32 index, Linked02334180* linked, u32 value)
{
    PAINTSPLASH_FUNC(0x02334180, void, values, index, linked, value);
    gabi::call<void>(0x02260694, linked, gabi::load<u32>(values + (index << 2)), value);
}

VERIFY(0x02334180, call02260694WithIndexedValue_02334180);
