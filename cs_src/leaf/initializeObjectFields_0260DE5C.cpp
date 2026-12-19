#include "paintsplash.h"
#include "Class_0260DE5C.h"
#include "g_globals.h"

static void initializeObjectFields_0260DE5C(Class_0260DE5C* self)
{
    PAINTSPLASH_FUNC(0x0260DE5C, void, self);
    gabi::store<u32>(g_100B5F40.get() + 0x1Cu, 1u); self->field_0x38 = 0x14u; self->field_0x104 = 0; self->field_0xFC = 0; self->field_0x100 = 0xFFFFFFFFu;
}

VERIFY(0x0260DE5C, initializeObjectFields_0260DE5C);
