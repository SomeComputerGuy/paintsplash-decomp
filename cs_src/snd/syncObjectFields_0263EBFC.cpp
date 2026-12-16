#include "paintsplash.h"

struct SyncObj0263EBFC {
    u8 _pad0x0[0x5C];
    be<u32> mField0x5C;
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(SyncObj0263EBFC, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(SyncObj0263EBFC, mField0x60, 0x60);

static void syncObjectFields_0263EBFC(SyncObj0263EBFC* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0263EBFC, void, obj, arg2);
    if (obj->mField0x5C.get() != obj->mField0x60.get()) {
        gabi::call<void>(0x0263E780, obj, obj->mField0x60.get(), arg2, 1u);
        obj->mField0x60 = obj->mField0x5C.get();
    }
}

VERIFY(0x0263EBFC, syncObjectFields_0263EBFC);
