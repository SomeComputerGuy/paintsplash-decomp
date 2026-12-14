#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02334194);

static void call0226085CWithIndexedValue_02334194(u32 values, u32 index, Linked02334194* linked, u32 value)
{
    PAINTSPLASH_FUNC(0x02334194, void, values, index, linked, value);
    gabi::call<void>(0x0226085C, linked, gabi::load<u32>(values + (index << 2)), value);
}

VERIFY(0x02334194, call0226085CWithIndexedValue_02334194);
