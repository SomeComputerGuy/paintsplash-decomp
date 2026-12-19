#include "paintsplash.h"
#include "Class_02269EF4.h"

struct Destination02269EF4 {
    u8 _pad0xEC[0xEC];
    be<u16> mBytes0xEC;
};

PAINTSPLASH_OFFSET(Destination02269EF4, mBytes0xEC, 0xEC);

static void copyByteAndClearNextByte_02269EF4(Class_02269EF4* source, Destination02269EF4* destination)
{
    PAINTSPLASH_FUNC(0x02269EF4, void, source, destination);
    u8 value = source->field_0x4;
    destination->mBytes0xEC = (u16)(value << 8);
}

VERIFY(0x02269EF4, copyByteAndClearNextByte_02269EF4);
