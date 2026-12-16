#include "paintsplash.h"

struct Node025E6494 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Node025E6494, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Node025E6494, mField0xC, 0xC);

static void linkResultsIfPresent_025E6494(u32 unused, Node025E6494* self)
{
    PAINTSPLASH_FUNC(0x025E6494, void, unused, self);
    Node025E6494* first = gabi::call<Node025E6494*>(0x025E4604, self);
    if (first == nullptr) {
        return;
    }
    Node025E6494* second = gabi::call<Node025E6494*>(0x025E4604, self);
    Node025E6494* fetched = gabi::call<Node025E6494*>(0x025E4604, self);
    Node025E6494* third = gabi::call<Node025E6494*>(0x025E3390, fetched);
    u32 field = (second->mField0xC = gabi::ea(third), second->mField0x8.get());
    if (field != 0) {
        gabi::call<void>(0x023778F4, field, third);
    }
}

VERIFY(0x025E6494, linkResultsIfPresent_025E6494);
