#include "paintsplash.h"

struct Source02265464 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self02265464 {
    u8 _pad0x394[0x394];
    be<u32> mField0x394;
    be<u32> mField0x398;
    be<u32> mField0x39C;
};

PAINTSPLASH_OFFSET(Source02265464, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source02265464, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source02265464, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02265464, mField0x394, 0x394);
PAINTSPLASH_OFFSET(Self02265464, mField0x398, 0x398);
PAINTSPLASH_OFFSET(Self02265464, mField0x39C, 0x39C);

static void copyFirstThreeFieldsTo0x394_02265464(Self02265464* self, Source02265464* source)
{
    PAINTSPLASH_FUNC(0x02265464, void, self, source);
    self->mField0x394 = source->mField0x0, self->mField0x398 = source->mField0x4, self->mField0x39C = source->mField0x8;
}

VERIFY(0x02265464, copyFirstThreeFieldsTo0x394_02265464);
