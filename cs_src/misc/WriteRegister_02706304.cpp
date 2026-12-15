#include "paintsplash.h"

static void writeRegister02706304(u32 value, u32 extraWord)
{
    PAINTSPLASH_FUNC(0x02706304, void, value, extraWord);
    gabi::call<void>(0xC0004810, 6u, (value * 3u) & 0x3FFFFFFFu, extraWord);
    gabi::call<void>(0xC0004640);
}

VERIFY(0x02706304, writeRegister02706304);
