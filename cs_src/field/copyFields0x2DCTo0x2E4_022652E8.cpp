#include "paintsplash.h"
#include "Class_022652E8.h"

struct Source022652E8 {
    u8 _pad0x2DC[0x2DC];
    be<u32> mField0x2DC;
    be<u32> mField0x2E0;
    be<u32> mField0x2E4;
};

PAINTSPLASH_OFFSET(Source022652E8, mField0x2DC, 0x2DC);
PAINTSPLASH_OFFSET(Source022652E8, mField0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Source022652E8, mField0x2E4, 0x2E4);

static void copyFields0x2DCTo0x2E4_022652E8(Class_022652E8* destination, Source022652E8* source)
{
    PAINTSPLASH_FUNC(0x022652E8, void, destination, source);
    destination->field_0x0 = source->mField0x2DC, destination->field_0x4 = source->mField0x2E0, destination->field_0x8 = source->mField0x2E4;
}

VERIFY(0x022652E8, copyFields0x2DCTo0x2E4_022652E8);
