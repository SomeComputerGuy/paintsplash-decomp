#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0247B710 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0247B710, mRegistered0x14, 0x14);

struct Holder0247B710 {
    u8 _pad0x384[0x384];
    be<u32> mField0x384;
};

PAINTSPLASH_OFFSET(Holder0247B710, mField0x384, 0x384);

static void convertAndStore_0247B710(u32 object)
{
    PAINTSPLASH_FUNC(0x0247B710, void, object);
    u32 converted = gabi::call<u32>(0x0211E564u, object); Holder0247B710* holder = gabi::at<Holder0247B710>(g_100B5F2C.get());
    gabi::call<void>(0x025A5010u, (u32)holder->mField0x384, converted);
    Singleton0247B710* singleton = gabi::call<Singleton0247B710*>(0x0211CF98u, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0247B710, convertAndStore_0247B710);
