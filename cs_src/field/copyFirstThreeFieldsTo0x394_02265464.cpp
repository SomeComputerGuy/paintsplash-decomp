#include "paintsplash.h"
#include "Class_02265464.h"

struct Source02265464 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source02265464, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source02265464, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source02265464, mField0x8, 0x8);

static void copyFirstThreeFieldsTo0x394_02265464(Class_02265464* self, Source02265464* source)
{
    PAINTSPLASH_FUNC(0x02265464, void, self, source);
    self->field_0x394 = source->mField0x0, self->field_0x398 = source->mField0x4, self->field_0x39C = source->mField0x8;
}

VERIFY(0x02265464, copyFirstThreeFieldsTo0x394_02265464);
