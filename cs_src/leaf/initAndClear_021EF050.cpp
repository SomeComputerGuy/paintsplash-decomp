#include "paintsplash.h"
#include "Class_021EF050.h"

static u32 initAndClear_021EF050(Class_021EF050* self)
{
    PAINTSPLASH_FUNC(0x021EF050, u32, self);
    u32 result = gabi::call<u32>(0x0274DF3C, self, 3u);
    {
        self->field_0x0 = self->field_0x4 = self->field_0x8 = 0u;
    }
    return result;
}

VERIFY(0x021EF050, initAndClear_021EF050);
