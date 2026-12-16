#include "paintsplash.h"

struct DriverCommandManager026D2D14 {
    be<u8> mInitialized;
    u8 _pad0x4[0x4 - 0x1];
    be<u32> mDispatch;
    be<u32> mIdleCallback;
};

PAINTSPLASH_OFFSET(DriverCommandManager026D2D14, mInitialized, 0x0);
PAINTSPLASH_OFFSET(DriverCommandManager026D2D14, mDispatch, 0x4);
PAINTSPLASH_OFFSET(DriverCommandManager026D2D14, mIdleCallback, 0x8);

static DriverCommandManager026D2D14* constructDriverCommandManager_026D2D14(DriverCommandManager026D2D14* manager)
{
    PAINTSPLASH_FUNC(0x026D2D14, DriverCommandManager026D2D14*, manager);
    if (manager == nullptr) {
        manager = gabi::at<DriverCommandManager026D2D14>(gabi::call<u32>(0x02413DAC, 0x4BCu));
        if (manager == nullptr)
            return manager;
    }
    manager->mIdleCallback = 0, manager->mInitialized = 0, manager->mDispatch = 0;
    gabi::call<void>(0x0274F5F0, gabi::ea(manager) + 0xC);
    gabi::call<void>(0x0274F5F0, gabi::ea(manager) + 0x248);
    gabi::call<void>(0x026D2CC4, gabi::ea(manager) + 0x4A8);
    return manager;
}

VERIFY(0x026D2D14, constructDriverCommandManager_026D2D14);
