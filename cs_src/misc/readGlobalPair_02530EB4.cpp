#include "paintsplash.h"

struct Pair02530EB4 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Out02530EB4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static constexpr u32 kPairOffset = 8;

static void readGlobalPair02530EB4(u32 out)
{
    PAINTSPLASH_FUNC(0x02530EB4, void, out);
    u32 object = gabi::call<u32>(0x02323844, gabi::at<be<u32>>(0x100B5EF0u)->get());
    if ((s32)object != 0)
        object = gabi::call<u32>(0x022692E4, object);
    gabi::FrameLocal<Pair02530EB4> pair(kPairOffset); pair->mFirst = 0u; pair->mSecond = 0u;
    gabi::call<void>(0x02414A6C, gabi::ea(pair.get()), object);
    u32 third = object;
    if ((s32)object != 0)
        third = *gabi::at<be<u32>>(object + 0x14u);
    Out02530EB4* result = gabi::at<Out02530EB4>(out);
    result->mField0x0 = pair->mFirst; result->mField0x4 = pair->mSecond; result->mField0x8 = third; result->mField0xC = 0u;
}

VERIFY(0x02530EB4, readGlobalPair02530EB4);
