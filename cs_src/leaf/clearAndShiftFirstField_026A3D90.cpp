#include "paintsplash.h"
#include "Class_026A3D90.h"

static void clearAndShiftFirstField_026A3D90(Class_026A3D90* self)
{
    PAINTSPLASH_FUNC(0x026A3D90, void, self);
    u32 systemInfo = gabi::call<u32>(0xC0004690u, self);
    u32 value = gabi::load<u32>(systemInfo);
    self->field_0x0 = 0u; self->field_0x4 = value >> 2;
}

VERIFY(0x026A3D90, clearAndShiftFirstField_026A3D90);
