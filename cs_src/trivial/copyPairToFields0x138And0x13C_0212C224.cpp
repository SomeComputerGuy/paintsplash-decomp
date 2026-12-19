#include "paintsplash.h"
#include "Class_0212C224.h"

struct PairSource0212C224 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSource0212C224, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource0212C224, mField0x4, 0x4);

static void copyPairToFields0x138And0x13C_0212C224(Class_0212C224* self, PairSource0212C224* source)
{
    PAINTSPLASH_FUNC(0x0212C224, void, self, source);
    u32 firstValue = source->mField0x0, secondValue = source->mField0x4;
    self->field_0x138 = firstValue, self->field_0x13C = secondValue;
}

VERIFY(0x0212C224, copyPairToFields0x138And0x13C_0212C224);
