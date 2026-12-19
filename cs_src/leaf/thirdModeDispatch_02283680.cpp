#include "paintsplash.h"
#include "g_globals.h"

struct ByteTriple02283680 {
    be<u8> mFirst0x0;
    be<u8> mSecond0x1;
    be<u8> mThird0x2;
};

struct WordPair02283680 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(ByteTriple02283680, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(ByteTriple02283680, mSecond0x1, 0x1);
PAINTSPLASH_OFFSET(ByteTriple02283680, mThird0x2, 0x2);
PAINTSPLASH_OFFSET(WordPair02283680, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(WordPair02283680, mSecond0x4, 0x4);

static u32 thirdModeDispatch_02283680(u8* self, u32 second)
{
    PAINTSPLASH_FUNC(0x02283680, u32, self, second);
    gabi::Local<ByteTriple02283680> bytes;
    u32 first = gabi::call<u32>(0x02281D94, second);
    bytes->mThird0x2 = (u8)(first ^ 1u);
    u32 result = gabi::call<u32>(0x0228333C, self, second, bytes.get());
    u32 shift = (result & 0x20u) != 0u ? 0u : (1u << (result & 31u));
    if ((u32)bytes->mSecond0x1 == 0u || (u32)bytes->mThird0x2 == 0u) return shift;
    gabi::Local<WordPair02283680> words;
    words->mSecond0x4 = 0xFFFFFFFFu;
    words->mFirst0x0 = result + (u32)words->mSecond0x4 + 1u;
    gabi::call<void>(0x022850D4, g_100B4974.get(), self, second, words.get(), bytes.get());
    return shift;
}

VERIFY(0x02283680, thirdModeDispatch_02283680);
