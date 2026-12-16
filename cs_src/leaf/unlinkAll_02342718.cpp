#include "paintsplash.h"

struct Leaf02342718 {
    be<u32> mField0x00;
};

struct Node02342718 {
    gptr<Node02342718> mPrev0x00;
    gptr<Node02342718> mNext0x04;
    gptr<Leaf02342718> mLeaf0x08;
};

struct Self02342718 {
    gptr<Node02342718> mHead0x00;
    gptr<Node02342718> mTail0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Node02342718, mPrev0x00, 0x00);
PAINTSPLASH_OFFSET(Node02342718, mNext0x04, 0x04);
PAINTSPLASH_OFFSET(Node02342718, mLeaf0x08, 0x08);
PAINTSPLASH_OFFSET(Self02342718, mHead0x00, 0x00);
PAINTSPLASH_OFFSET(Self02342718, mTail0x04, 0x04);
PAINTSPLASH_OFFSET(Self02342718, mField0x08, 0x08);

static constexpr u32 kLeafCallback02342718 = 0x02341F74u;
static constexpr u32 kNodeFree02342718 = 0x0241406Cu;
static constexpr u32 kSelfNotify02342718 = 0x024140A0u;
static constexpr u32 kLeafArg02342718 = 3u;
static constexpr u32 kSelfFreeFlag02342718 = 1u;

static void unlinkAll02342718(Self02342718* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x02342718, void, self, arg1);
    if (self == nullptr) return; Node02342718* node = self->mHead0x00.get();
    while (node != nullptr) {
        Leaf02342718* leaf = node->mLeaf0x08.get(); u32 leafValue = leaf->mField0x00; gabi::call<void>(kLeafCallback02342718, leafValue, kLeafArg02342718); node = node->mNext0x04.get();
    }
    gabi::call<void>(kSelfNotify02342718, (u32)self->mField0x08); Node02342718* current = self->mHead0x00.get();
    while (current != nullptr) {
        Node02342718* prev = current->mPrev0x00.get(); Node02342718* nextValue = current->mNext0x04.get();
        if (prev != nullptr) prev->mNext0x04 = nextValue; else self->mHead0x00 = nextValue; Node02342718* nextAgain = current->mNext0x04.get(); Node02342718* prevAgain = current->mPrev0x00.get();
        if (nextAgain == nullptr) self->mTail0x04 = prevAgain; else nextAgain->mPrev0x00 = prevAgain; current->mNext0x04 = nullptr; current->mPrev0x00 = nullptr; gabi::call<void>(kNodeFree02342718, current); current = self->mHead0x00.get();
    }
    if ((arg1 & kSelfFreeFlag02342718) != 0u) gabi::call<void>(kNodeFree02342718, self);
}

VERIFY(0x02342718, unlinkAll02342718);
