#include "paintsplash.h"
#include "Class_0260AE90.h"
#include "g_globals.h"

static void copyGlobalFields_0260AE90(Class_0260AE90* self)
{
    PAINTSPLASH_FUNC(0x0260AE90, void, self);
    self->field_0x4 = gabi::load<u32>(g_100B5F54.get() + 0xF4u), self->field_0x8 = gabi::load<u32>(g_100B5F54.get() + 0xF8u), self->field_0xC = gabi::load<u32>(g_100B5F54.get() + 0xFCu), self->field_0x334 = 0, self->field_0x330 = 0;
}

VERIFY(0x0260AE90, copyGlobalFields_0260AE90);
