#include "paintsplash.h"
#include "Class_023D2BA0.h"

static u32 selectField0x1COrSelfPlus0xC_023D2BA0(Class_023D2BA0* self)
{
    PAINTSPLASH_FUNC(0x023D2BA0, u32, self);
    if ((self->field_0x24 & 0xFFFFFFF0u) == 0u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x023D2BA0, selectField0x1COrSelfPlus0xC_023D2BA0);
