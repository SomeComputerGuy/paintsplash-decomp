#include "paintsplash.h"

struct ChainObj026669A8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ChainObj026669A8, mField0x0, 0x0);

static void updateObjectChain_026669A8(ChainObj026669A8* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x026669A8, void, obj, arg2);
    u32 res = gabi::call<u32>(0x0266AEF4, obj->mField0x0.get());
    u32 res2 = gabi::call<u32>(0x02651940, res, arg2);
    gabi::call<void>(0x02666990, obj, res2);
}

VERIFY(0x026669A8, updateObjectChain_026669A8);
