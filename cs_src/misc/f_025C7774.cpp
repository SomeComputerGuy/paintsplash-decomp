#include "paintsplash.h"

struct Node025C7774 {
    u8 _pad0x24[0x24];
    gptr<Node025C7774> mNext;
};

struct Head025C7774 {
    gptr<Node025C7774> mHead;
};

struct Self025C7774 {
    u8 _pad0x25C[0x25C];
    gptr<Head025C7774> mList0x25C;
    u8 _pad0x260[0x2FC - 0x260];
    gptr<Head025C7774> mList0x2FC;
};

PAINTSPLASH_OFFSET(Self025C7774, mList0x25C, 0x25C);
PAINTSPLASH_OFFSET(Self025C7774, mList0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Node025C7774, mNext, 0x24);

static void update025C7774(Self025C7774* self, f32 param)
{
    PAINTSPLASH_FUNC(0x025C7774, void, self, param);
    Node025C7774* node = self->mList0x25C->mHead;
    while (node != nullptr) {
        gabi::call<void>(0x025D41A4, node, param);
        node = node->mNext;
    }
    node = self->mList0x2FC->mHead;
    while (node != nullptr) {
        gabi::call<void>(0x025A8A28, node);
        node = node->mNext;
    }
}

VERIFY(0x025C7774, update025C7774);
