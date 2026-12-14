#include "paintsplash.h"

struct Object02136850 {
    u8 _pad0x3408[0x3408];
    be<s32> mField0x3408;
};

struct FloatValue02136850 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Object02136850, mField0x3408, 0x3408);

static void addFloatsInPlace_02136850(Object02136850* self, FloatValue02136850* first, FloatValue02136850* second, f32 firstDelta, f32 secondDelta)
{
    PAINTSPLASH_FUNC(0x02136850, void, self, first, second, firstDelta, secondDelta);
    if (self->mField0x3408 == 1) firstDelta = -firstDelta;
    first->mValue = gabi::fadds_ppc(first->mValue, firstDelta), second->mValue = gabi::fadds_ppc(second->mValue, secondDelta);
}

VERIFY(0x02136850, addFloatsInPlace_02136850);
