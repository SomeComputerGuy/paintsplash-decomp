#include "paintsplash.h"
#include "g_globals.h"

struct Vec4Source025238B0 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

struct ConvertedPair025238B0 {
    be<u32> mConverted;
    be<u32> mSecondSource;
};

PAINTSPLASH_OFFSET(Vec4Source025238B0, mFirst, 0);
PAINTSPLASH_OFFSET(ConvertedPair025238B0, mConverted, 0);
PAINTSPLASH_OFFSET(ConvertedPair025238B0, mSecondSource, 4);

static void combineTransformedVec4_025238B0(Vec4Source025238B0* firstSource, Vec4Source025238B0* secondSource)
{
    PAINTSPLASH_FUNC(0x025238B0, void, firstSource, secondSource);
    gabi::FrameLocal<Vec4Source025238B0> firstLocal(0x18);
    firstLocal->mFirst = firstSource->mFirst; firstLocal->mSecond = firstSource->mSecond; firstLocal->mThird = firstSource->mThird; firstLocal->mFourth = firstSource->mFourth;
    u32 firstResult = gabi::call<u32>(0x0226DBCCu, firstLocal.a);
    gabi::FrameLocal<Vec4Source025238B0> secondLocal(0x28);
    secondLocal->mFirst = secondSource->mFirst; secondLocal->mSecond = secondSource->mSecond; secondLocal->mThird = secondSource->mThird; secondLocal->mFourth = secondSource->mFourth;
    u32 secondResult = gabi::call<u32>(0x0226DBCCu, secondLocal.a); u32 converted = gabi::call<u32>(0x0225C320u, secondResult);
    gabi::FrameLocal<ConvertedPair025238B0> pairLocal(0x10);
    pairLocal->mConverted = converted; pairLocal->mSecondSource = gabi::cpu->r[4]; u32 transformResult = gabi::call<u32>(0x02268CD0u, secondResult);
    (void)transformResult;
    gabi::call<void>(0x02268C24u, firstResult, pairLocal.a);
    u32 holderObject = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(holderObject + 0x14u, 1u);
}

VERIFY(0x025238B0, combineTransformedVec4_025238B0);
