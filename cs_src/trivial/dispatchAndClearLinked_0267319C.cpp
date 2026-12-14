#include "paintsplash.h"

struct Table0267319C {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Linked0267319C {
    u8 _pad0x2B4[0x2B4];
    gptr<Table0267319C> mTable0x2B4;
};

struct Object0267319C {
    u8 _pad0x4[4];
    gptr<Linked0267319C> mLinked0x4;
};

PAINTSPLASH_OFFSET(Table0267319C, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Linked0267319C, mTable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Object0267319C, mLinked0x4, 0x4);

static void dispatchAndClearLinked_0267319C(Object0267319C* self)
{
    PAINTSPLASH_FUNC(0x0267319C, void, self);
    Linked0267319C* linked = self->mLinked0x4;
    if (linked) {
        gabi::call_ptr<void>(linked->mTable0x2B4->mFunc0x34, linked), self->mLinked0x4 = nullptr;
    }
}

VERIFY(0x0267319C, dispatchAndClearLinked_0267319C);
