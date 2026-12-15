#include "paintsplash.h"

struct TokenTriple020BC9E0 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

PAINTSPLASH_OFFSET(TokenTriple020BC9E0, mWord0x0, 0);
PAINTSPLASH_OFFSET(TokenTriple020BC9E0, mWord0x4, 4);
PAINTSPLASH_OFFSET(TokenTriple020BC9E0, mWord0x8, 8);

static s32 readTokensUntilMatch_020BC9E0(u32 self)
{
    PAINTSPLASH_FUNC(0x020BC9E0, s32, self);
    gabi::FrameLocal<TokenTriple020BC9E0> firstToken(0x20);
    gabi::call<void>(0x020B78A4u, self, firstToken.a);
    gabi::FrameLocal<TokenTriple020BC9E0> secondToken(0x8);
    secondToken->mWord0x0 = firstToken->mWord0x0; secondToken->mWord0x4 = firstToken->mWord0x4; secondToken->mWord0x8 = firstToken->mWord0x8;
    if (firstToken->mWord0x0 == 36u) {
        gabi::call<void>(0x020B78A4u, self, secondToken.a);
    }
    gabi::FrameLocal<u32> tokenSlot(0x14);
    for (;;) {
        gabi::call<void>(0x020B78A4u, self, tokenSlot.a);
        if (secondToken->mWord0x0 != 5u) {
            gabi::call<void>(0x020B79FCu, self, firstToken.a);
            return 0;
        }
        if (gabi::load<u32>(tokenSlot.a) != 36u) {
            break;
        }
        gabi::call<void>(0x020B78A4u, self, secondToken.a);
    }
    if (gabi::call<u32>(0x020B7F50u, self, secondToken.a) != 0) {
        gabi::call<void>(0x020B79FCu, self, firstToken.a);
        return 0;
    }
    if (gabi::load<u32>(tokenSlot.a) != 42u) {
        gabi::call<void>(0x020B79FCu, self, firstToken.a);
        return 0;
    }
    gabi::call<void>(0x020B79FCu, self, firstToken.a);
    return 1;
}

VERIFY(0x020BC9E0, readTokensUntilMatch_020BC9E0);
