#include "paintsplash.h"
#include "g_globals.h"

struct FloatSlot024F5D4C {
    be<f32> mValue;
};

struct FloatPair024F5D4C {
    be<f32> mFirst;
    be<f32> mSecond;
};

struct GlobalHolder024F5D4C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024F5D4C, mField0x14, 0x14);

static void convertAndStoreFloats024F5D4C(FloatSlot024F5D4C* firstOut, FloatSlot024F5D4C* secondOut, FloatSlot024F5D4C* thirdOut, f32 firstIn, f32 secondIn, f32 thirdIn)
{
    PAINTSPLASH_FUNC(0x024F5D4C, void, firstOut, secondOut, thirdOut, firstIn, secondIn, thirdIn);
    gabi::Local<FloatPair024F5D4C> localPair;
    localPair->mFirst = firstIn, localPair->mSecond = thirdIn;
    gabi::call<void>(0x0213687C, localPair.get(), gabi::at<FloatSlot024F5D4C>(gabi::ea(localPair.get()) + 4u));
    firstOut->mValue = localPair->mFirst, secondOut->mValue = secondIn, thirdOut->mValue = localPair->mSecond, gabi::call<GlobalHolder024F5D4C*>(0x0211CF98, g_100B5F3C.get())->mField0x14 = 1u;
}

VERIFY(0x024F5D4C, convertAndStoreFloats024F5D4C);
