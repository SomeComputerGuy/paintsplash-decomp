#include "paintsplash.h"
#include "Class_02295058.h"

static void updateMinMaxFloat022950A8(Class_02295058* self, f32 low, f32 high)
{
    PAINTSPLASH_FUNC(0x022950A8, void, self, low, high);
    self->field_0x58 = high; self->field_0x54 = low;
    if (low > high)
        self->field_0x58 = low;
}

VERIFY(0x022950A8, updateMinMaxFloat022950A8);
