#include "paintsplash.h"

struct Self02349AF8 {
    u8 _pad0xC[0xC];
    be<u32> mFunc0xC;
};

struct Pair02349AF8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Frame02349AF8 {
    be<u32> mSavedLr0x00;
    be<u32> mSavedLr0x04;
    Pair02349AF8 mPair;
};

PAINTSPLASH_OFFSET(Self02349AF8, mFunc0xC, 0xC);

static u32 callFuncPtrWithPair_02349AF8(Self02349AF8* self, u32 unusedArgR4, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02349AF8, u32, self, unusedArgR4, first, second);
    u32 function = self->mFunc0xC;
    gabi::FrameLocal<Pair02349AF8> pair(offsetof(Frame02349AF8, mPair));
    u32 values[2] = {first, second};
    be<u32>* pairFields[2] = {
        &pair.get()->mFirst, &pair.get()->mSecond,
    };
    static_assert(sizeof(values) / sizeof(values[0]) == sizeof(pairFields) / sizeof(pairFields[0]));
    for (u32 index = 0; index < sizeof(pairFields) / sizeof(pairFields[0]); ++index) {
        *pairFields[index] = values[index];
    }
    return gabi::call_ptr<u32>(function, self, pair.get(), 0);
}

VERIFY(0x02349AF8, callFuncPtrWithPair_02349AF8);
