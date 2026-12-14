#include "paintsplash.h"

struct Object0235A6F8 {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
    be<u32> mField0xE4;
    be<u32> mField0xE8;
    be<u32> mField0xEC;
};

PAINTSPLASH_OFFSET(Object0235A6F8, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(Object0235A6F8, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Object0235A6F8, mField0xE8, 0xE8);
PAINTSPLASH_OFFSET(Object0235A6F8, mField0xEC, 0xEC);

static void writeFieldWordsToOuts_0235A6F8(Object0235A6F8* self, u32 outFirst, u32 outSecond, u32 outThird, u32 outFourth)
{
    PAINTSPLASH_FUNC(0x0235A6F8, void, self, outFirst, outSecond, outThird, outFourth);
    gabi::store<u32>(outFirst, self->mField0xE0);
    gabi::store<u32>(outSecond, self->mField0xE4);
    gabi::store<u32>(outThird, self->mField0xE8);
    gabi::store<u32>(outFourth, self->mField0xEC);
}

VERIFY(0x0235A6F8, writeFieldWordsToOuts_0235A6F8);
