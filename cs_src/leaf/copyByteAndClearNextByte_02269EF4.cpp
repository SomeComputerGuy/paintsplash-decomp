#include "paintsplash.h"

struct Source02269EF4 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

struct Destination02269EF4 {
    u8 _pad0xEC[0xEC];
    be<u16> mBytes0xEC;
};

PAINTSPLASH_OFFSET(Source02269EF4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Destination02269EF4, mBytes0xEC, 0xEC);

static void copyByteAndClearNextByte_02269EF4(Source02269EF4* source, Destination02269EF4* destination)
{
    PAINTSPLASH_FUNC(0x02269EF4, void, source, destination);
    u8 value = source->mField0x4;
    destination->mBytes0xEC = (u16)(value << 8);
}

VERIFY(0x02269EF4, copyByteAndClearNextByte_02269EF4);
