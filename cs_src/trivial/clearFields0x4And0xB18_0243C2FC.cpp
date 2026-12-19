#include "paintsplash.h"
#include "Class_0243C2FC.h"

static u32 clearFields0x4And0xB18_0243C2FC(Class_0243C2FC* self)
{
    PAINTSPLASH_FUNC(0x0243C2FC, u32, self);
    self->field_0x4 = self->field_0xB18 = 0u;
    return 0u;
}

VERIFY(0x0243C2FC, clearFields0x4And0xB18_0243C2FC);
