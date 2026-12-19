#include "paintsplash.h"
#include "Class_100AB488.h"

static void initObjectAndCallTarget_026CFF40(Class_100AB488* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026CFF40, void, self, flags);
    if (!self)
        return;
    self->field_0x0 = 0u;
    self->field_0x208 = self->field_0x0 + (0x100B0000u + 0xFFFFB488u);
    if ((flags & 1u) == 0u)
        return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026CFF40, initObjectAndCallTarget_026CFF40);
