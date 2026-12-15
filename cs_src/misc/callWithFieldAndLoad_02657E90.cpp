#include "paintsplash.h"


struct Word02657E90 {
    be<u32> mValue0x0;
};

struct Self02657E90 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Self02657E90, mField0x38, 0x38);

static u32 callWithFieldAndLoad_02657E90(Self02657E90* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02657E90, u32, self, argR4);
    u32 field = self->mField0x38;
    u32 firstResult = gabi::call<u32>(0x0266352C, field, argR4);
    gabi::Local<Word02657E90> temp;
    Word02657E90* result = gabi::call<Word02657E90*>(0x02663194, temp.get(), firstResult);
    return result->mValue0x0;
}

VERIFY(0x02657E90, callWithFieldAndLoad_02657E90);
