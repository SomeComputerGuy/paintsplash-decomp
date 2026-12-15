#include "paintsplash.h"

struct CharHolder02481BF0 {
    be<u8> mChar;
};

static s32 classifyChar02481BF0_02481BF0(CharHolder02481BF0* input)
{
    PAINTSPLASH_FUNC(0x02481BF0, s32, input);
    u32 value = input->mChar.get();
    if (value - 48u < 10u) { return (s32)(value - 48u); }
    if (value - 97u < 26u) { return (s32)(value - 87u); }
    if (value - 65u < 26u) { return (s32)(value - 55u); }
    return -1;
}

VERIFY(0x02481BF0, classifyChar02481BF0_02481BF0);
