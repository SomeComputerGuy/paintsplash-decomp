#include "paintsplash.h"

struct Linked02247EA8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Linked02247EA8, mField0x0, 0x0);

static void dispatchByKind_02247EA8(u32 unusedArg, u8* obj, u32 argument)
{
    PAINTSPLASH_FUNC(0x02247EA8, void, unusedArg, obj, argument);
    u32 kind = gabi::call<u32>(0x0228552C, argument);
    if (kind <= 4u) {
        Linked02247EA8* linked = gabi::call<Linked02247EA8*>(0x02285544, argument);
        gabi::call<void>(0x02247340, obj, (u32)linked->mField0x0);
    } else {
        gabi::call<void>(0x02247340, obj, 0u);
    }
}

VERIFY(0x02247EA8, dispatchByKind_02247EA8);
