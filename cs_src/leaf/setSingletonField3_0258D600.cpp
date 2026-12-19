#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0258D600 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Singleton0258D600, mField0x38, 0x38);

struct SingletonTarget0258D600 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget0258D600, mField0x14, 0x14);

static void setSingletonField3_0258D600()
{
    PAINTSPLASH_FUNC(0x0258D600, void);
    u32 singleton = gabi::call<u32>(0x02624C6Cu);
    if (singleton != 0) {
        gabi::at<Singleton0258D600>(singleton)->mField0x38 = 3u;
    }
    SingletonTarget0258D600* target = gabi::call<SingletonTarget0258D600*>(0x0211CF98u, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x0258D600, setSingletonField3_0258D600);
