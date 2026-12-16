#include "paintsplash.h"
#include "paintSplashGlobals.h"

struct GlobalMark0253CDE8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalMark0253CDE8, mField0x14, 0x14);

static u32 storeByteToGlobalSlots_0253CDE8(u32 value)
{
    PAINTSPLASH_FUNC(0x0253CDE8, u32, value);
    gabi::store<u8>(gabi::load<u32>(kGlobal100B5EEC) + 0x69u, static_cast<u8>(value));
    u32 inner = gabi::load<u32>(gabi::load<u32>(kGlobal100B5EEC) + 0x188u);
    gabi::store<u8>(gabi::load<u32>(inner + 8u) + 0x78u, static_cast<u8>(value));
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kGlobal100B5F3C));
    gabi::at<GlobalMark0253CDE8>(holder)->mField0x14 = 1u;
    return holder;
}

VERIFY(0x0253CDE8, storeByteToGlobalSlots_0253CDE8);
