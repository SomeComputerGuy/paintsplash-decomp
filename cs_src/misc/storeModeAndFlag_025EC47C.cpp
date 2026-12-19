#include "paintsplash.h"
#include "Class_025EC47C.h"

static void storeModeAndFlag_025EC47C(Class_025EC47C* self, u32 kind)
{
    PAINTSPLASH_FUNC(0x025EC47C, void, self, kind);
    self->field_0x190C = kind == 0 ? 2 : 4; self->field_0x19F0 = 1;
}

VERIFY(0x025EC47C, storeModeAndFlag_025EC47C);
