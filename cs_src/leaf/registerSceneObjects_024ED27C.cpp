#include "paintsplash.h"

struct WordQuad024ED27C {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

PAINTSPLASH_OFFSET(WordQuad024ED27C, mFirst, 0);

static void registerSceneObjects_024ED27C(u32 firstArg, u32 secondArg, u32 fifthArg, u32 sixthArg)
{
    PAINTSPLASH_FUNC(0x024ED27C, void, firstArg, secondArg, fifthArg, sixthArg);
    u32 checkResult = gabi::call<u32>(0x02414A40u, firstArg); u32 current = gabi::call<u32>(0x021348B0u, checkResult); u32 holder = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::FrameLocal<WordQuad024ED27C> outLocal(0x18);
    gabi::call<void>(0x021AE9C0u, current, outLocal.a, secondArg, holder);
    u32 outChecked = gabi::call<u32>(0x02414A40u, outLocal.a);
    u32 object = gabi::call<u32>(0x021349C0u, outChecked);
    gabi::FrameLocal<WordQuad024ED27C> pairLocal(8);
    pairLocal->mFirst = gabi::load<u32>(object + 0x2BB8u); pairLocal->mSecond = gabi::load<u32>(object + 0x2BB8u + 4u); pairLocal->mThird = 0u; pairLocal->mFourth = 0u;
    u32 pairChecked = gabi::call<u32>(0x02414A40u, pairLocal.a);
    u32 midResult = gabi::call<u32>(0x02134BE0u, pairChecked); u32 scene = gabi::call<u32>(0x02166864u, midResult); u32 selected = gabi::load<u32>(scene + gabi::load<u32>(scene + 0x57CCu) * 0x28u + 0x38u);
    if (selected != 0) {
        u32 callArg4 = gabi::call<u32>(0x0211E564u, fifthArg); u32 callArg5 = gabi::call<u32>(0x0211E564u, sixthArg);
        gabi::call<void>(0x021C7EB8u, selected, callArg4, callArg5);
    }
    u32 holderObject = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holderObject + 0x14u, 1u);
}

VERIFY(0x024ED27C, registerSceneObjects_024ED27C);
