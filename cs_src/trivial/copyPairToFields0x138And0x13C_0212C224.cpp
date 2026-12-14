#include "paintsplash.h"

struct Holder0212C224 {
    u8 _pad0x138[0x138];
    be<u32> mField0x138;
    be<u32> mField0x13C;
};

struct PairSource0212C224 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder0212C224, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Holder0212C224, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(PairSource0212C224, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairSource0212C224, mField0x4, 0x4);

static void copyPairToFields0x138And0x13C_0212C224(Holder0212C224* self, PairSource0212C224* source)
{
    PAINTSPLASH_FUNC(0x0212C224, void, self, source);
    u32 firstValue = source->mField0x0, secondValue = source->mField0x4;
    self->mField0x138 = firstValue, self->mField0x13C = secondValue;
}

VERIFY(0x0212C224, copyPairToFields0x138And0x13C_0212C224);
