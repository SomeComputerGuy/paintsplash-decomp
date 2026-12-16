#include "paintsplash.h"

struct Link026E6C40 {
    gptr<Link026E6C40> mNext;
};
struct Pool026E6C40 {
    gptr<Link026E6C40> mHead;
};

static u32 countFreeLinks_026E6C40(Pool026E6C40* self)
{
    PAINTSPLASH_FUNC(0x026E6C40, u32, self);
    u32 count = 0;
    Link026E6C40* link = self->mHead.get();
    while (link != nullptr) {
        link = link->mNext.get();
        ++count;
    }
    return count;
}

VERIFY(0x026E6C40, countFreeLinks_026E6C40);
