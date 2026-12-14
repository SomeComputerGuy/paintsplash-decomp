#include "paintsplash.h"
struct WordBlock02113850 { be<u32> mWords[12]; };
static void copy48Bytes_02113850(WordBlock02113850* dest, WordBlock02113850* src)
{
    PAINTSPLASH_FUNC(0x02113850, void, dest, src);
    for (u32 i = 0; i < 12; i++) { dest->mWords[i] = src->mWords[i].get(); }
}
VERIFY(0x02113850, copy48Bytes_02113850);
