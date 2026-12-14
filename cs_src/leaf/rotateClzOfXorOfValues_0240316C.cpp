#include "paintsplash.h"

struct ValueHolder0240316C {
    be<u32> mValue;
};

static u32 rotateClzOfXorOfValues_0240316C(ValueHolder0240316C* first, ValueHolder0240316C* second)
{
    PAINTSPLASH_FUNC(0x0240316C, u32, first, second);
    u32 value = first->mValue.get() ^ second->mValue.get();
    u32 count = value ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0240316C, rotateClzOfXorOfValues_0240316C);
