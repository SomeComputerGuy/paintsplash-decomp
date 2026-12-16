#include "paintsplash.h"

static u32 getMappedValue_023868FC(u32 value)
{
    PAINTSPLASH_FUNC(0x023868FC, u32, value);
    switch (value) {
    case 2:
    case 4:
        return 4;
    case 9:
    case 10:
    case 11:
        return gabi::load<u8>(0x1003CC4Fu + value);
    case 15:
        return 8;
    default:
        return 0;
    }
}

VERIFY(0x023868FC, getMappedValue_023868FC);
