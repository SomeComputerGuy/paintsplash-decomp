#include "paintsplash.h"
#include "Class_022533C8.h"
#include "g_globals.h"

static u32 isAbsDifferenceOfFieldsLessThanGlobal_022524E0(Class_022533C8* self)
{
    PAINTSPLASH_FUNC(0x022524E0, u32, self);
    f32 difference = gabi::fsubs_ppc(self->field_0x14, self->field_0x1C);
    return std::fabs(difference) < g_10029F88.get() ? 1u : 0u;
}

VERIFY(0x022524E0, isAbsDifferenceOfFieldsLessThanGlobal_022524E0);
