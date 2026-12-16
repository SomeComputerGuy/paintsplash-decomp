#include "paintsplash.h"

struct Manager0232F358 {
    be<u32> mState0x0;
};

PAINTSPLASH_OFFSET(Manager0232F358, mState0x0, 0x0);

static void updateManagerState0232F358(u32 object, u32 arg, f32 input)
{
    PAINTSPLASH_FUNC(0x0232F358, void, object, arg, input);
    Manager0232F358* manager = gabi::call<Manager0232F358*>(0x023205D4, object);
    u32 state = manager->mState0x0;
    if (state < 2u || state > 3u) return;
    if ((s32)arg == 0) {
        f32 value = gabi::call<f32>(0x02260AF4, object);
        if (!(value < input)) return;
        gabi::call<void>(0x02262F08, object, input);
        manager->mState0x0 = 4;
        return;
    }
    u32 resolved = gabi::call<u32>(0x02265704, object);
    if (gabi::load<u8>(resolved + 0x44D9u) == 0) manager->mState0x0 = 4;
    if (gabi::call<s32>(0x0231F2FC, object) == 0) return;
    manager->mState0x0 = 4;
}

VERIFY(0x0232F358, updateManagerState0232F358);
