#include "paintsplash.h"
#include "Class_02719568.h"

static void storePairByMode_02719A6C(Class_02719568* self, u32 unused, u32 firstValue, u32 secondValue, u32 mode)
{
    PAINTSPLASH_FUNC(0x02719A6C, void, self, unused, firstValue, secondValue, mode);
    switch (mode) {
    case 1:
        self->field_0x458 = firstValue, self->field_0x45C = secondValue;
        break;
    case 2:
        self->field_0x460 = firstValue, self->field_0x464 = secondValue;
        break;
    case 3:
        self->field_0x468 = firstValue, self->field_0x46C = secondValue;
        break;
    default:
        break;
    }
}

VERIFY(0x02719A6C, storePairByMode_02719A6C);
