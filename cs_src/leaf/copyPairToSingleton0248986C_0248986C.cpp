#include "paintsplash.h"

struct Target0248986C {
    u8 _pad0x10[0x10];
    be<u64> mValues0x10;
};

struct Mid0248986C {
    u8 _pad0x6C[0x6C];
    gptr<Target0248986C> mTarget0x6C;
};

struct Obj0248986C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Self0248986C {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(Target0248986C, mValues0x10, 0x10);
PAINTSPLASH_OFFSET(Mid0248986C, mTarget0x6C, 0x6C);
PAINTSPLASH_OFFSET(Obj0248986C, mField0x14, 0x14);

static u32 loadSingleton0248986C()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static void copyPairToSingleton0248986C(Self0248986C* self)
{
    PAINTSPLASH_FUNC(0x0248986C, void, self);
    u32 first = self->mFirst0x00;
    u32 second = self->mSecond0x04 + (first & 0u);
    Mid0248986C* mid = gabi::at<Mid0248986C>(gabi::call<u32>(0x0211CF98, loadSingleton0248986C() + (second & 0u)));
    Target0248986C* target = mid->mTarget0x6C.get();
    target->mValues0x10 = ((u64)first << 32) | (u64)second;
    Obj0248986C* obj = gabi::at<Obj0248986C>(gabi::call<u32>(0x0211CF98, loadSingleton0248986C()));
    obj->mField0x14 = 1u;
}

VERIFY(0x0248986C, copyPairToSingleton0248986C);
