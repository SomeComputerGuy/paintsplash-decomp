#include "paintsplash.h"

struct Inner02254DE8 {
    u8 _pad0x204[0x204];
    be<u32> mFunc0x204;
};

struct Self02254DE8 {
    u8 _pad0x974[0x974];
    gptr<Inner02254DE8> mInner0x974;
};

PAINTSPLASH_OFFSET(Self02254DE8, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner02254DE8, mFunc0x204, 0x204);

static void dispatchByState_02254DE8(u32 unused, Self02254DE8* self)
{
    PAINTSPLASH_FUNC(0x02254DE8, void, unused, self);
    u32 result = gabi::call_ptr<u32>(self->mInner0x974->mFunc0x204, self);
    if ((s32)result == 0) {
        return;
    }
    u32 state = gabi::call<u32>(0x02268A14, self);
    if ((s32)state == 1) {
        u32 value = gabi::call<u32>(0x02254DD8, 1u);
        gabi::call<void>(0x0226847C, self, value);
        gabi::call<void>(0x02268A6C, self, 2u);
    } else {
        u32 value = gabi::call<u32>(0x02254DD8, 3u);
        gabi::call<void>(0x0226847C, self, value);
    }
}

VERIFY(0x02254DE8, dispatchByState_02254DE8);
