#include "paintsplash.h"

struct WordBox026631D8 {
    be<u32> mField0x00;
};

static void copyWordOrAlloc026631D8(WordBox026631D8* dest, WordBox026631D8* source)
{
    PAINTSPLASH_FUNC(0x026631D8, void, dest, source);
    u32 ea = gabi::ea(dest);
    if (ea == 0) {
        ea = gabi::call<u32>(0x02413DAC, 4u);
        if (ea == 0) {
            return;
        }
    }
    gabi::at<WordBox026631D8>(ea)->mField0x00 = source->mField0x00;
}

VERIFY(0x026631D8, copyWordOrAlloc026631D8);
