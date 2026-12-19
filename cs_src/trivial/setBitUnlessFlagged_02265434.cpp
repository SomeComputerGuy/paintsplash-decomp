#include "paintsplash.h"
#include "Class_02265434.h"

static void setBitUnlessFlagged_02265434(Class_02265434* self, u32 control)
{
    PAINTSPLASH_FUNC(0x02265434, void, self, control);
    u32 bitMask = (control & 0x20u) ? 0u : (1u << (control & 31u));
    self->field_0x38C |= bitMask;
}

VERIFY(0x02265434, setBitUnlessFlagged_02265434);
