#include "paintsplash.h"

struct Node02668FF0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Node02668FF0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02668FF0, mField0xC, 0xC);

static Node02668FF0* findNode02668FF0(Node02668FF0* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02668FF0, Node02668FF0*, self, key);
    Node02668FF0* result = gabi::call<Node02668FF0*>(0x02668FA0, self, key);
    u32 fallback = static_cast<u32>(self->mField0x4);
    u32 out = fallback;
    if (gabi::ea(result) != fallback && !((s32)gabi::load<u32>(key) < (s32)static_cast<u32>(result->mField0xC))) out = gabi::ea(result);
    return gabi::at<Node02668FF0>(out);
}

VERIFY(0x02668FF0, findNode02668FF0);
