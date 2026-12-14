#include "paintsplash.h"

struct Node02250368 {
    u8 _pad0x8[0x8];
    gptr<Node02250368> mPrevious0x8;
    gptr<Node02250368> mNext0xC;
    be<u32> mField0x10;
    };

struct List02250368 {
    gptr<Node02250368> mFirst0x0;
    gptr<Node02250368> mMiddle0x4;
    };

PAINTSPLASH_OFFSET(Node02250368, mPrevious0x8, 0x8);
PAINTSPLASH_OFFSET(Node02250368, mNext0xC, 0xC);
PAINTSPLASH_OFFSET(Node02250368, mField0x10, 0x10);
PAINTSPLASH_OFFSET(List02250368, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(List02250368, mMiddle0x4, 0x4);

static Node02250368* removeMiddleNode_02250368(List02250368* self)
{
    PAINTSPLASH_FUNC(0x02250368, Node02250368*, self);
    if (self->mFirst0x0 == nullptr) { return nullptr; } Node02250368* middle = self->mMiddle0x4; Node02250368* previous = middle->mPrevious0x8; if (previous == nullptr) { self->mFirst0x0 = nullptr; self->mMiddle0x4 = nullptr; middle->mField0x10 = 0u; middle->mNext0xC = nullptr; middle->mPrevious0x8 = nullptr; return middle; } previous->mNext0xC = nullptr; self->mMiddle0x4 = previous; middle->mField0x10 = 0u; middle->mPrevious0x8 = nullptr; middle->mNext0xC = nullptr; return middle;
}

VERIFY(0x02250368, removeMiddleNode_02250368);
