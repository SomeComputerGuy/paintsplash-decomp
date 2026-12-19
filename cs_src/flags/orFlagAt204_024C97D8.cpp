#include "paintsplash.h"
#include "g_globals.h"

struct FlagObjectAt204 {
    u8 _pad0x204[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(FlagObjectAt204, mField0x204, 0x204);

struct FlaggedGlobalObject {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject, mField0x14, 0x14);

static u32 orFlagAt204_024C97D8(u32 arg)
{
    PAINTSPLASH_FUNC(0x024C97D8, u32, arg);
    u32 first = gabi::call<u32>(0x02414A40, arg);
    u32 objectAddr = gabi::call<u32>(0x021348B0, first);
    FlagObjectAt204* object = gabi::at<FlagObjectAt204>(objectAddr);
    u32 flaggedObject = (object->mField0x204 |= 0x00000100u, gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    gabi::at<FlaggedGlobalObject>(flaggedObject)->mField0x14 = 1u;
    return flaggedObject;
}

VERIFY(0x024C97D8, orFlagAt204_024C97D8);
