#include "paintsplash.h"

struct Source022652E8 {
    u8 _pad0x2DC[0x2DC];
    be<u32> mField0x2DC;
    be<u32> mField0x2E0;
    be<u32> mField0x2E4;
};

struct Destination022652E8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source022652E8, mField0x2DC, 0x2DC);
PAINTSPLASH_OFFSET(Source022652E8, mField0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Source022652E8, mField0x2E4, 0x2E4);
PAINTSPLASH_OFFSET(Destination022652E8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Destination022652E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Destination022652E8, mField0x8, 0x8);

static void copyFields0x2DCTo0x2E4_022652E8(Destination022652E8* destination, Source022652E8* source)
{
    PAINTSPLASH_FUNC(0x022652E8, void, destination, source);
    destination->mField0x0 = source->mField0x2DC, destination->mField0x4 = source->mField0x2E0, destination->mField0x8 = source->mField0x2E4;
}

VERIFY(0x022652E8, copyFields0x2DCTo0x2E4_022652E8);
