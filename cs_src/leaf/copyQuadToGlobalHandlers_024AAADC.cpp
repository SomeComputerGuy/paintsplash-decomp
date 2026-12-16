#include "paintsplash.h"

struct Quad024AAADC {
    be<u32> mWords[4];
};

struct QuadFrame024AAADC {
    Quad024AAADC mBase;
    Quad024AAADC mFirst;
    Quad024AAADC mSecond;
    Quad024AAADC mThird;
};

struct QuadHolder024AAADC {
    u8 _pad0x3418[0x3418];
    be<u32> mWord0x3418;
    be<u32> mWord0x341C;
    be<u32> mWord0x3420;
    be<u32> mWord0x3424;
};

PAINTSPLASH_OFFSET(QuadHolder024AAADC, mWord0x3418, 0x3418);
PAINTSPLASH_OFFSET(QuadHolder024AAADC, mWord0x3424, 0x3424);

static void copyQuadToGlobalHandlers_024AAADC(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x024AAADC, void, arg3, arg4);
    gabi::Local<QuadFrame024AAADC> frame;
    u32 checked = gabi::call<u32>(0x02414A40, arg3);
    u32 holderAddr = gabi::call<u32>(0x021348B0, checked);
    QuadHolder024AAADC* holder = gabi::at<QuadHolder024AAADC>(holderAddr);
    frame->mBase.mWords[0] = holder->mWord0x3418; frame->mBase.mWords[1] = holder->mWord0x341C; u32 globalValue = gabi::load<u32>(0x100B5F3Cu);
    frame->mBase.mWords[2] = holder->mWord0x3420; frame->mBase.mWords[3] = holder->mWord0x3424; u32 manager = gabi::call<u32>(0x0211CF98, globalValue);
    u32 flagWord = gabi::load<u32>(manager + 0x68u);
    if ((flagWord & 0x80000000u) != 0u) {
        u32 handlerArg = gabi::load<u32>(0x100B5F7Cu); u32 firstWord = frame->mBase.mWords[0]; u32 thirdWord = frame->mBase.mWords[2]; frame->mFirst.mWords[0] = firstWord;
        u32 fourthWord = frame->mBase.mWords[3]; u32 secondWord = frame->mBase.mWords[1]; frame->mFirst.mWords[2] = thirdWord; frame->mFirst.mWords[3] = fourthWord; frame->mFirst.mWords[1] = secondWord;
        gabi::call<void>(0x025E5794, handlerArg, gabi::at<u8>(frame.a + 0x10u), arg4);
    }
    u32 handlerResult;
    {
        u32 thirdWord = frame->mBase.mWords[2]; u32 secondWord = frame->mBase.mWords[1]; u32 tail = secondWord; frame->mSecond.mWords[2] = thirdWord;
        u32 fourthWord = frame->mBase.mWords[3]; u32 firstWord = frame->mBase.mWords[0]; u32 handlerArg = gabi::load<u32>(0x100B5F7Cu); frame->mSecond.mWords[0] = firstWord; frame->mSecond.mWords[3] = fourthWord; frame->mSecond.mWords[1] = tail;
        handlerResult = gabi::call<u32>(0x025E6070, handlerArg, gabi::at<u8>(frame.a + 0x20u));
    }
    if (handlerResult == 0u) {
        u32 thirdWord = frame->mBase.mWords[2]; u32 secondWord = frame->mBase.mWords[1]; u32 tail = secondWord; frame->mThird.mWords[2] = thirdWord;
        u32 fourthWord = frame->mBase.mWords[3]; u32 firstWord = frame->mBase.mWords[0]; u32 handlerArg = gabi::load<u32>(0x100B5F7Cu); frame->mThird.mWords[0] = firstWord; frame->mThird.mWords[3] = fourthWord; frame->mThird.mWords[1] = tail;
        gabi::call<void>(0x025E5568, handlerArg, gabi::at<u8>(frame.a + 0x30u));
        gabi::call<void>(0x021B5C54, holderAddr);
        gabi::call<void>(0x02130024, gabi::load<u32>(0x100B5F40u));
        u32 finalManager = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(finalManager + 0x14u, 1u);
        return;
    }
    u32 finalManager = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(finalManager + 0x14u, 0u);
}

VERIFY(0x024AAADC, copyQuadToGlobalHandlers_024AAADC);
