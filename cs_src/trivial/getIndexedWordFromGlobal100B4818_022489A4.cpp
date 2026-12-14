#include "paintsplash.h"

static u32 getIndexedWordFromGlobal100B4818_022489A4(u32 index)
{
    PAINTSPLASH_FUNC(0x022489A4, u32, index);
    return gabi::load<u32>(*gabi::at<be<u32>>(0x100B4818u & ~3u) + ((index << 2) & 0xFFFFFFFCu));
}

VERIFY(0x022489A4, getIndexedWordFromGlobal100B4818_022489A4);
