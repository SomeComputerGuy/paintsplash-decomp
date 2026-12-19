#include "paintsplash.h"
#include "Class_02726C40.h"

static u32 selectFieldByMode_02726D80(Class_02726C40* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02726D80, u32, self, mode);
    if (mode < 1u) {
        return 0u;
    }
    if (mode == 1u) {
        return self->field_0x18;
    }
    if (mode < 3u) {
        return self->field_0x1C;
    }
    if (mode == 3u) {
        return self->field_0x20;
    }
    return 0u;
}

VERIFY(0x02726D80, selectFieldByMode_02726D80);
