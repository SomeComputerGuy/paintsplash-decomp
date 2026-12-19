#include "paintsplash.h"
#include "g_globals.h"

struct SourcePair024A1F64 {
    be<u32> mWords[2];
};

struct WordQuad024A1F64 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

PAINTSPLASH_OFFSET(SourcePair024A1F64, mWords, 0);
PAINTSPLASH_OFFSET(WordQuad024A1F64, mFirst, 0);

static void forwardPairToHandlerA_024A1F64(SourcePair024A1F64* source, u32 fourthArg, u32 fifthArg, u32 sixthArg, u32 seventhArg)
{
    PAINTSPLASH_FUNC(0x024A1F64, void, source, fourthArg, fifthArg, sixthArg, seventhArg);
    gabi::FrameLocal<WordQuad024A1F64> pairLocal(8);
    pairLocal->mFirst = source->mWords[0]; pairLocal->mSecond = source->mWords[1]; pairLocal->mThird = 0u; pairLocal->mFourth = 0u; u32 firstTarget = 0;
    if ((pairLocal->mFirst | pairLocal->mSecond) != 0) {
        u32 checkResult = gabi::call<u32>(0x02414A40u, pairLocal.a);
        if (checkResult != 0) {
            firstTarget = gabi::load<u32>(checkResult);
        }
    }
    gabi::call<void>(0x021509E0u, firstTarget, fourthArg, fifthArg, sixthArg, seventhArg);
    u32 holderObject = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(holderObject + 0x14u, 1u);
}

VERIFY(0x024A1F64, forwardPairToHandlerA_024A1F64);
