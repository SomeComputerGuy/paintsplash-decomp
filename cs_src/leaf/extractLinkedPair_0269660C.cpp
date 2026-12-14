#include "paintsplash.h"

struct LinkedSecond0269660C;

struct LinkedFirst0269660C {
    u8 _pad0x4[0x4];
    gptr<LinkedSecond0269660C> mNext0x4;
};

struct LinkedSecond0269660C {
    gptr<LinkedFirst0269660C> mPrev0x0;
};

struct LinkedPair0269660C {
    gptr<LinkedFirst0269660C> mFirst0x0;
    gptr<LinkedSecond0269660C> mSecond0x4;
};

struct LinkedOwner0269660C {
    be<u32> mCount0x0;
};

PAINTSPLASH_OFFSET(LinkedFirst0269660C, mNext0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedSecond0269660C, mPrev0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedPair0269660C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedPair0269660C, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedOwner0269660C, mCount0x0, 0x0);

static LinkedFirst0269660C* extractLinkedPair_0269660C(LinkedOwner0269660C* self, LinkedPair0269660C* pair)
{
    PAINTSPLASH_FUNC(0x0269660C, LinkedFirst0269660C*, self, pair);
    LinkedFirst0269660C* first = pair->mFirst0x0.get(); LinkedSecond0269660C* second = pair->mSecond0x4.get();
    first->mNext0x4 = second; second->mPrev0x0 = first;
    self->mCount0x0 -= 1u; pair->mSecond0x4 = nullptr; pair->mFirst0x0 = nullptr;
    return first;
}

VERIFY(0x0269660C, extractLinkedPair_0269660C);
