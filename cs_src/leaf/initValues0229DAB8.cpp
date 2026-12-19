#include "paintsplash.h"
#include "Class_0229DAB8.h"
#include "g_globals.h"

static void initValues0229DAB8(Class_0229DAB8* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x0229DAB8, void, self, flag);
    f32 first = g_1002BD20.get();
    self->field_0xC = 1u, self->field_0x14 = first, self->field_0x10 = 0u, self->field_0x1C = flag == 0 ? g_100B4B84.get() : first, self->field_0x3C = first, self->field_0x40 = first, self->field_0x38 = first;
}

VERIFY(0x0229DAB8, initValues0229DAB8);
