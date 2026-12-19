#include "paintsplash.h"
#include "g_globals.h"

struct Table0212E398 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

struct Device0212E398 {
    u8 _pad0x4[0x4];
    gptr<Table0212E398> mTable0x4;
};

PAINTSPLASH_OFFSET(Device0212E398, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Table0212E398, mFunc0x44, 0x44);

static u32 queryNativeDevice_0212E398()
{
    PAINTSPLASH_FUNC(0x0212E398, u32);
    Device0212E398* device = gabi::at<Device0212E398>(g_100B5F4C.get());
    return gabi::tail_ptr<u32>(device->mTable0x4->mFunc0x44, device);
}

VERIFY(0x0212E398, queryNativeDevice_0212E398);
