#include "paintsplash.h"

struct Pair026F4978 {
    be<u32> mValue0x0;
    be<u32> mLinked0x4;
};

struct Marker026F4978 {
    be<u32> mMarker0x0;
};

PAINTSPLASH_OFFSET(Pair026F4978, mValue0x0, 0);
PAINTSPLASH_OFFSET(Pair026F4978, mLinked0x4, 4);
PAINTSPLASH_SIZE(Pair026F4978, 8);
PAINTSPLASH_OFFSET(Marker026F4978, mMarker0x0, 0);

static Pair026F4978* createPairAndLinkMatch_026F4978(Pair026F4978* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026F4978, Pair026F4978*, self, argument);
    Pair026F4978* pair = self;
    if (pair == nullptr) {
        pair = gabi::call<Pair026F4978*>(0x02413DAC, 8u);
        if (pair == nullptr) return pair;
    }
    pair->mValue0x0 = 0u, pair->mLinked0x4 = 0u;
    if (gabi::call<u32>(0x026F4940, argument) == 0u) return pair; u32 inner = 0u;
    pair->mValue0x0 = argument, inner = gabi::call<u32>(0x026F48E4, argument);
    if (inner != 0u && gabi::at<Marker026F4978>(inner)->mMarker0x0 == 0x494E464Fu) pair->mLinked0x4 = inner + 8u;
    return pair;
}

VERIFY(0x026F4978, createPairAndLinkMatch_026F4978);
