#include "paintsplash.h"

struct ByteDest02385B00 {
    u8 _pad0x1D7[0x1D7];
    be<u8> mBytes[3];
};

struct WordSource02385B00 {
    u8 _pad0x30[0x30];
    be<u32> mWord0x30;
};

PAINTSPLASH_OFFSET(ByteDest02385B00, mBytes, 0x1D7);
PAINTSPLASH_OFFSET(WordSource02385B00, mWord0x30, 0x30);

static void copyThreeBytesFromIndexedSource_02385B00(ByteDest02385B00* dest, WordSource02385B00* source, u32 index)
{
    PAINTSPLASH_FUNC(0x02385B00, void, dest, source, index);
    u32 offset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    for (u32 i = 0; i < 3; i++) {
        u32 word = source->mWord0x30.get();
        u32 base = word != 0 ? gabi::ea(source) + 0x30 + word : 0;
        dest->mBytes[i] = gabi::load<u8>(base + offset + i);
    }
}

VERIFY(0x02385B00, copyThreeBytesFromIndexedSource_02385B00);
