#include "paintsplash.h"

struct Link020502EC {
    gptr<Link020502EC> mPrevious;
    gptr<Link020502EC> mNext;
};

PAINTSPLASH_OFFSET(Link020502EC, mPrevious, 0x00);
PAINTSPLASH_OFFSET(Link020502EC, mNext, 0x04);
PAINTSPLASH_SIZE(Link020502EC, 8);

static Link020502EC* detachLink020502EC(Link020502EC* self)
{
    PAINTSPLASH_FUNC(0x020502EC, Link020502EC*, self);
    Link020502EC* next = self->mNext.get(), *previous = self->mPrevious.get();
    if (next != nullptr) next->mPrevious = self->mPrevious.get(); if (previous != nullptr) previous->mNext = self->mNext.get();
    self->mNext = nullptr, self->mPrevious = nullptr;
    return self;
}

VERIFY(0x020502EC, detachLink020502EC);
