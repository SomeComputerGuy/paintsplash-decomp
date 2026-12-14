#include "paintsplash.h"

struct Object026A3D90 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026A3D90, mField0x0, 0);
PAINTSPLASH_OFFSET(Object026A3D90, mField0x4, 0x4);

static void clearAndShiftFirstField_026A3D90(Object026A3D90* self)
{
    PAINTSPLASH_FUNC(0x026A3D90, void, self);
    u32 systemInfo = gabi::call<u32>(0xC0004690u, self);
    u32 value = gabi::load<u32>(systemInfo);
    self->mField0x0 = 0u; self->mField0x4 = value >> 2;
}

VERIFY(0x026A3D90, clearAndShiftFirstField_026A3D90);
