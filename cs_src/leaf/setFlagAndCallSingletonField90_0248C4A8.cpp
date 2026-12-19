#include "paintsplash.h"
#include "g_globals.h"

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
struct Singleton2 {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
};

PAINTSPLASH_OFFSET(Singleton2, mField0x90, 0x90);

static void setFlagAndCallSingletonField90_0248C4A8()
{
    PAINTSPLASH_FUNC(0x0248C4A8, void);
    setFlagOnGlobal_0211CF98();
    gabi::call<void>(0x0213235C, gabi::at<Singleton2>(g_100B5F40.get())->mField0x90.get());
}

VERIFY(0x0248C4A8, setFlagAndCallSingletonField90_0248C4A8);
