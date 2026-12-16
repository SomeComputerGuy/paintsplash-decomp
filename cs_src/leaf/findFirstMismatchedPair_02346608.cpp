#include "paintsplash.h"

struct Pair02346608 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Pair02346608, mSecond, 4);

static u32 findFirstMismatchedPair_02346608(u32 self, u32 unusedArgument, u32 firstExpected, u32 secondExpected)
{
    PAINTSPLASH_FUNC(0x02346608, u32, self, unusedArgument, firstExpected, secondExpected);
    gabi::Local<Pair02346608> pair;
    for (;;) {
        s32 step;
        u32 first, second;
        step = (s32)gabi::call<s32>(0x02346580, self, pair.get()), first = pair->mFirst.get(), second = pair->mSecond.get();
        if (step != 0) return (u32)step;
        if (((first == firstExpected) & (second == secondExpected)) != 0u) return 0u;
        if ((first | second) == 0u) return 0x10u;
        s32 advance = (s32)gabi::call<s32>(0x023465C0, self);
        if (advance != 0) return (u32)advance;
    }
}

VERIFY(0x02346608, findFirstMismatchedPair_02346608);
