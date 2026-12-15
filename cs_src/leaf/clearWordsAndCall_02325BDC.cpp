#include "paintsplash.h"

struct Object02325BDC {
    be<u32> mWords[32];
};

PAINTSPLASH_OFFSET(Object02325BDC, mWords, 0x0);

static u32 clearWordsAndCall_02325BDC(Object02325BDC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02325BDC, u32, self, argument);
    if (self == nullptr) {
        return 0u;
    }
    for (u32 i = 0u; i < 32u; ++i) {
        u32 word = self->mWords[i];
        if (word != 0u) {
            gabi::call<void>(0x02325BC8, word, 3u);
            self->mWords[i] = 0u;
        }
    }
    u32 result = gabi::call<u32>(0x0274616C, self, 0x20u, 4u, 0x02326778u, 0u);
    if ((argument & 1u) != 0u) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x02325BDC, clearWordsAndCall_02325BDC);
