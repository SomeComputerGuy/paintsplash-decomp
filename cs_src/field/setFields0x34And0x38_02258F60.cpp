#include "paintsplash.h"

struct WordFields0x34And0x38_02258F60 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(WordFields0x34And0x38_02258F60, mField0x34, 0x34);
PAINTSPLASH_OFFSET(WordFields0x34And0x38_02258F60, mField0x38, 0x38);

static void setFields0x34And0x38_02258F60(WordFields0x34And0x38_02258F60* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02258F60, void, self, first, second);
    self->mField0x34 = first; self->mField0x38 = second;
}

VERIFY(0x02258F60, setFields0x34And0x38_02258F60);
