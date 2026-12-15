#include "paintsplash.h"

struct ServiceHolder0245FD60 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct ServiceLocal0245FD60 {
    gptr<ServiceHolder0245FD60> mHolder0x0;
};

PAINTSPLASH_OFFSET(ServiceHolder0245FD60, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ServiceLocal0245FD60, mHolder0x0, 0);

static u32 queryServiceState_0245FD60()
{
    PAINTSPLASH_FUNC(0x0245FD60, u32);
    u32 service = gabi::call<u32>(0x021FDF70);
    gabi::Local<ServiceLocal0245FD60> local;
    gabi::call<void>(0x021F0D5C, local.get(), service);
    u32 holder = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3Cu));
    u32 holderAddress = (gabi::at<be<u32>>(holder + 0x14u)[0] = 1, gabi::ea(local->mHolder0x0.get()));
    u32 inner = (u32)*gabi::at<be<u32>>(holderAddress + 0x14u);
    if (inner == 0u) {
        return 0;
    }
    u8 flag = (u8)*gabi::at<be<u8>>(inner);
    if (flag != 0u) {
        return 1;
    }
    return 2;
}

VERIFY(0x0245FD60, queryServiceState_0245FD60);
