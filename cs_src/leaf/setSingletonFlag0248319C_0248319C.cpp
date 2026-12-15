#include "paintsplash.h"

struct Obj0248319C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj0248319C, mField0x14, 0x14);

static u32 loadSingleton0248319C()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 loadSecondSingleton0248319C()
{
    return gabi::load<u32>(0x100B5F58u);
}

static void setSingletonFlag0248319C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0248319C, void, self, arg);
    Obj0248319C* obj = gabi::at<Obj0248319C>(gabi::call<u32>(0x0211CF98, loadSingleton0248319C()));
    obj->mField0x14 = (gabi::call<u32>(0x02222754, loadSecondSingleton0248319C(), self, arg), 1u);
}

VERIFY(0x0248319C, setSingletonFlag0248319C);
