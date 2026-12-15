#include "paintsplash.h"

struct CoreIdentity0264E884 {
    be<u32> mIndex;
};

PAINTSPLASH_SIZE(CoreIdentity0264E884, 0x04);

static CoreIdentity0264E884* constructCoreIdentity_0264E884(CoreIdentity0264E884* self)
{
    PAINTSPLASH_FUNC(0x0264E884, CoreIdentity0264E884*, self);
    if (self == nullptr) {
        self = static_cast<CoreIdentity0264E884*>(gabi::call<void*>(0x02413DAC, sizeof(CoreIdentity0264E884)));
        if (self == nullptr) return nullptr;
    }
    self->mIndex = 0;
    return self;
}

VERIFY(0x0264E884, constructCoreIdentity_0264E884);
