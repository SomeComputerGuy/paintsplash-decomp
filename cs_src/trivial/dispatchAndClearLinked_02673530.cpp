#include "paintsplash.h"

struct Table02673530 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Linked02673530 {
    u8 _pad0x2B4[0x2B4];
    gptr<Table02673530> mTable0x2B4;
};

struct Object02673530 {
    u8 _pad0x4[4];
    gptr<Linked02673530> mLinked0x4;
};

PAINTSPLASH_OFFSET(Table02673530, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Linked02673530, mTable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Object02673530, mLinked0x4, 0x4);

static void dispatchAndClearLinked_02673530(Object02673530* self)
{
    PAINTSPLASH_FUNC(0x02673530, void, self);
    Linked02673530* linked = self->mLinked0x4;
    if (linked) {
        gabi::call_ptr<void>(linked->mTable0x2B4->mFunc0x34, linked), self->mLinked0x4 = nullptr;
    }
}

VERIFY(0x02673530, dispatchAndClearLinked_02673530);
