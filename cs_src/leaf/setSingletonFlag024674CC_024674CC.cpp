#include "paintsplash.h"

struct Obj024674CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj024674CC, mField0x14, 0x14);

static u32 loadFirstSingleton024674CC()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 loadSecondSingleton024674CC()
{
    return gabi::load<u32>(0x100B5F64u);
}

static void setSingletonFlag024674CC(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024674CC, void, self, arg);
    Obj024674CC* obj = gabi::at<Obj024674CC>(gabi::call<u32>(0x0211CF98, loadFirstSingleton024674CC()));
    u32 result = gabi::call<u32>(0x02234FBC, loadSecondSingleton024674CC(), self, arg);
    obj->mField0x14 = result ^ 1u;
}

VERIFY(0x024674CC, setSingletonFlag024674CC);
