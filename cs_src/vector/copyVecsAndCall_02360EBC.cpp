#include "paintsplash.h"

struct Vec3Dst02360EBC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x0C[0x2C];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
};

struct Vec3Src02360EBC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Vec3Dst02360EBC, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Vec3Dst02360EBC, mField0x40, 0x40);

static void copyVecsAndCall_02360EBC(Vec3Dst02360EBC* destination, Vec3Src02360EBC* first, Vec3Src02360EBC* second)
{
    PAINTSPLASH_FUNC(0x02360EBC, void, destination, first, second);
    for (u32 index = 0; index < 3; ++index) {
        reinterpret_cast<be<u32>*>(destination)[index] = reinterpret_cast<be<u32>*>(first)[index];
    }
    for (u32 index = 0; index < 3; ++index) {
        reinterpret_cast<be<u32>*>(destination)[index + 14] = reinterpret_cast<be<u32>*>(second)[index];
    }
    gabi::call<void>(0x02360E8C, destination, true);
}

VERIFY(0x02360EBC, copyVecsAndCall_02360EBC);
