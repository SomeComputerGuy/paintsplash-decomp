#include "paintsplash.h"
#include "Class_02349AF8.h"

struct Pair02349AF8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Frame02349AF8 {
    be<u32> mSavedLr0x00;
    be<u32> mSavedLr0x04;
    Pair02349AF8 mPair;
};

static u32 callFuncPtrWithPair_02349AF8(Class_02349AF8* self, u32 unusedArgR4, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02349AF8, u32, self, unusedArgR4, first, second);
    u32 function = self->field_0xC;
    gabi::FrameLocal<Pair02349AF8> pair(offsetof(Frame02349AF8, mPair));
    pair.get()->mFirst = first, pair.get()->mSecond = second;
    return gabi::call_ptr<u32>(function, self, pair.get(), 0);
}

VERIFY(0x02349AF8, callFuncPtrWithPair_02349AF8);
