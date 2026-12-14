#include "paintsplash.h"

struct Node02551F60C {
    u8 _pad0x77[0x77];
    be<u8> mField0x77;
};

struct Node02551F60A;

struct Node02551F60B {
    u8 _pad0x188[0x188];
    gptr<Node02551F60A> mField0x188;
};

struct Node02551F60A {
    u8 _pad0x8[0x8];
    gptr<Node02551F60C> mField0x8;
};

PAINTSPLASH_OFFSET(Node02551F60B, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Node02551F60A, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node02551F60C, mField0x77, 0x77);

static void storeByteToSingletonFieldIfNonNull_02551F60(u32 value)
{
    PAINTSPLASH_FUNC(0x02551F60, void, value);
    Node02551F60B* nodeB = gabi::at<Node02551F60B>(*gabi::at<be<u32>>(0x100B5EECu & ~3u));
    Node02551F60C* target = nodeB->mField0x188->mField0x8.get();
    if (target == nullptr) return;
    target->mField0x77 = static_cast<u8>(value);
}

VERIFY(0x02551F60, storeByteToSingletonFieldIfNonNull_02551F60);
