#include "paintsplash.h"

struct ValueHolder023FFCCC {
    be<u32> mValue;
};

static u32 rotateClzOfXorOfValues_023FFCCC(ValueHolder023FFCCC* first, ValueHolder023FFCCC* second)
{
    PAINTSPLASH_FUNC(0x023FFCCC, u32, first, second);
    u32 value = first->mValue.get() ^ second->mValue.get();
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023FFCCC, rotateClzOfXorOfValues_023FFCCC);
