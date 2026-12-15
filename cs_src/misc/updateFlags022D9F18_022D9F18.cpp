#include "paintsplash.h"

struct FlagObject022D9F18 {
    u8 _pad0x18[0x18];
    be<u32> mFlags0x18;
};

PAINTSPLASH_OFFSET(FlagObject022D9F18, mFlags0x18, 0x18);

static void updateFlags022D9F18(u32 unusedArgR3, u32 self)
{
    PAINTSPLASH_FUNC(0x022D9F18, void, unusedArgR3, self);
    if (gabi::call<u32>(0x022DB3D8, self) != 0u) return;
    if (gabi::call<u32>(0x022DB728, self) != 0u) {
        gabi::call<void>(0x022DB404, self);
        return;
    }
    FlagObject022D9F18* object = gabi::call<FlagObject022D9F18*>(0x0225B5D8, self);
    object->mFlags0x18 |= 0x20000000u;
}

VERIFY(0x022D9F18, updateFlags022D9F18);
