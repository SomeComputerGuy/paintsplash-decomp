#include "paintsplash.h"

struct Obj02483308 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj02483308, mField0x14, 0x14);

static u32 loadSingleton02483308()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 loadSecondSingleton02483308()
{
    return gabi::load<u32>(0x100B5F58u);
}

static void setSingletonFlag02483308(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02483308, void, self, arg);
    Obj02483308* obj = gabi::at<Obj02483308>(gabi::call<u32>(0x0211CF98, loadSingleton02483308()));
    obj->mField0x14 = (gabi::call<u32>(0x02222F14, loadSecondSingleton02483308(), self, arg), 1u);
}

VERIFY(0x02483308, setSingletonFlag02483308);
