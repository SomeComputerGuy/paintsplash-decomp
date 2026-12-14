#include "paintsplash.h"

struct Node025503E4C;

struct Node025503E4B {
    u8 _pad0x188[0x188];
    gptr<Node025503E4C> mField0x188;
};

struct Node025503E4C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Node025503E4B, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Node025503E4C, mField0x8, 0x8);

static void call0237B1C4WithSingletonFieldIfNonNull_025503E4(u32 argument)
{
    PAINTSPLASH_FUNC(0x025503E4, void, argument);
    Node025503E4B* nodeB = gabi::at<Node025503E4B>(*gabi::at<be<u32>>(0x100B5EECu & ~3u));
    u32 self = nodeB->mField0x188->mField0x8.get();
    if (self == 0u) return;
    gabi::call<void>(0x0237B1C4, self, argument);
}

VERIFY(0x025503E4, call0237B1C4WithSingletonFieldIfNonNull_025503E4);
