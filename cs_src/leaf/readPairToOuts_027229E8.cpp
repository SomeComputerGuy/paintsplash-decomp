#include "paintsplash.h"

struct PairSource027229E8 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(PairSource027229E8, mField0x78, 0x78);
PAINTSPLASH_OFFSET(PairSource027229E8, mField0x7C, 0x7C);

static u32 readPairToOuts_027229E8(PairSource027229E8* self, be<u32>* firstOut, be<u32>* secondOut)
{
    PAINTSPLASH_FUNC(0x027229E8, u32, self, firstOut, secondOut);
    if (!firstOut || !secondOut) return 0xFF676984u;
    *firstOut = self->mField0x78; *secondOut = self->mField0x7C; return 0;
}

VERIFY(0x027229E8, readPairToOuts_027229E8);
