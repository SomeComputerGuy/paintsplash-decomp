#include "paintsplash.h"
#include "Class_02436F44.h"

static u32 bothWordsNonZero_02436F44(Class_02436F44* self)
{
    PAINTSPLASH_FUNC(0x02436F44, u32, self);
    if (self->field_0x0 == 0) {
        return 0u;
    }
    return self->field_0x4 == 0 ? 1u : 0u;
}

VERIFY(0x02436F44, bothWordsNonZero_02436F44);
