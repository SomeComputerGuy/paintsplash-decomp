#include "paintsplash.h"
#include "g_globals.h"

struct Singleton2 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(Singleton2, mField0x84, 0x84);

struct FlaggedObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject, mField0x14, 0x14);

static void setFlagOnGlobal_0211CF98()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject>(flagged)->mField0x14 = 1u;
}

static void callSingleton84SecondAndSetFlag_024C9394()
{
    PAINTSPLASH_FUNC(0x024C9394, void);
    u32 singleton = g_100B5F40.get();
    gabi::call<void>(0x021BB0F8, gabi::at<Singleton2>(singleton)->mField0x84.get());
    setFlagOnGlobal_0211CF98();
}

VERIFY(0x024C9394, callSingleton84SecondAndSetFlag_024C9394);
