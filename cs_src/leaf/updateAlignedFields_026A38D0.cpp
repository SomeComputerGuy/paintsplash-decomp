#include "paintsplash.h"
#include "Class_026A38A4.h"

static void updateAlignedFields_026A38D0(Class_026A38A4* self)
{
    PAINTSPLASH_FUNC(0x026A38D0, void, self);
    u32 size = self->field_0x10;
    u32 padded = size + 0xFu;
    u32 shifted = (padded << 31) | (padded >> 1);
    u32 aligned = (shifted & 0x7FFFFFF0u) + 0x10u;
    self->field_0x20 = aligned;
    self->field_0x8 = self->field_0x20 + (size << 4);
}

VERIFY(0x026A38D0, updateAlignedFields_026A38D0);
