#include "paintsplash.h"
#include "Class_02719F1C.h"

static u32 selectFieldByMode_02719F1C(Class_02719F1C* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02719F1C, u32, self, mode);
    return mode == 1u ? self->field_0x470 : mode == 2u ? self->field_0x474 : mode == 3u ? self->field_0x478 : 0xFFFFFFFFu;
}

VERIFY(0x02719F1C, selectFieldByMode_02719F1C);
