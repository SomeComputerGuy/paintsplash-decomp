#include "paintsplash.h"

struct Words02109088 {
    be<u32> mWords[12];
};

PAINTSPLASH_SIZE(Words02109088, 0x30);

static void copyWords02109088(Words02109088* source, Words02109088* dest)
{
    PAINTSPLASH_FUNC(0x02109088, void, source, dest);
    if (dest == nullptr) {
        return;
    }
    for (u32 i = 0u; i < 12u; i++) {
        dest->mWords[i] = source->mWords[i];
    }
}

VERIFY(0x02109088, copyWords02109088);
