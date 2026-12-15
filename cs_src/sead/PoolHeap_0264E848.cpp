#include "paintsplash.h"

struct CoreIdentity0264E848 {
    be<u32> mIndex;
};

static CoreIdentity0264E848* construct_0264E848(CoreIdentity0264E848* core)
{
    PAINTSPLASH_FUNC(0x0264E848, CoreIdentity0264E848*, core);
    if (core == nullptr) {
        core = static_cast<CoreIdentity0264E848*>(gabi::call<void*>(0x02413DAC, 4u));
        if (core == nullptr) return core;
    }
    core->mIndex = 0;
    return core;
}

VERIFY(0x0264E848, construct_0264E848);
