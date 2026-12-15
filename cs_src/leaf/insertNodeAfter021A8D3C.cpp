#include "paintsplash.h"

struct LinkNode021A8D3C {
    gptr<LinkNode021A8D3C> mField0x0;
    gptr<LinkNode021A8D3C> mField0x4;
    gptr<LinkNode021A8D3C> mField0x8;
    u8 _pad0xC[0x9];
    be<u8> mField0x15;
};

struct LinkHolder021A8D3C {
    u8 _pad0x4[0x4];
    gptr<LinkNode021A8D3C> mField0x4;
};

PAINTSPLASH_OFFSET(LinkNode021A8D3C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LinkNode021A8D3C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LinkNode021A8D3C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkNode021A8D3C, mField0x15, 0x15);
PAINTSPLASH_OFFSET(LinkHolder021A8D3C, mField0x4, 0x4);

static void insertNodeAfter021A8D3C(LinkHolder021A8D3C* holder, LinkNode021A8D3C* node)
{
    PAINTSPLASH_FUNC(0x021A8D3C, void, holder, node);
    LinkNode021A8D3C* entry = node->mField0x0.get(); node->mField0x0 = entry->mField0x8.get();
    LinkNode021A8D3C* successor = entry->mField0x8.get();
    if (static_cast<u8>(successor->mField0x15) == 0u) successor->mField0x4 = node;
    entry->mField0x4 = node->mField0x4.get();
    if (node == holder->mField0x4.get()->mField0x4.get()) {
        holder->mField0x4.get()->mField0x4 = entry; entry->mField0x8 = node; node->mField0x4 = entry;
        return;
    }
    LinkNode021A8D3C* predecessor = node->mField0x4.get();
    if (node == predecessor->mField0x8.get()) {
        predecessor->mField0x8 = entry; entry->mField0x8 = node; node->mField0x4 = entry;
        return;
    }
    predecessor->mField0x0 = entry; entry->mField0x8 = node; node->mField0x4 = entry;
}

VERIFY(0x021A8D3C, insertNodeAfter021A8D3C);
