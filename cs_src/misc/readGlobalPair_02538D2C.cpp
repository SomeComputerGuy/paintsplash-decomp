#include "paintsplash.h"

struct Pair02538D2C {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Out02538D2C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static constexpr u32 kPairOffset = 8;

static void readGlobalPair02538D2C(u32 out)
{
    PAINTSPLASH_FUNC(0x02538D2C, void, out);
    u32 object = gabi::call<u32>(0x02323844, gabi::at<be<u32>>(0x100B5EF0u)->get());
    if ((s32)object != 0)
        object = gabi::call<u32>(0x022692E4, object);
    gabi::FrameLocal<Pair02538D2C> pair(kPairOffset); pair->mFirst = 0u; pair->mSecond = 0u;
    gabi::call<void>(0x02414A6C, gabi::ea(pair.get()), object); u32 third = object;
    if ((s32)object != 0)
        third = *gabi::at<be<u32>>(object + 0x14u);
    Out02538D2C* result = gabi::at<Out02538D2C>(out);
    result->mField0x0 = pair->mFirst; result->mField0x4 = pair->mSecond; result->mField0x8 = third; result->mField0xC = 0u;
}

VERIFY(0x02538D2C, readGlobalPair02538D2C);
