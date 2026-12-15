#include "paintsplash.h"

struct Obj022D9E1C {
    u8 _pad0x514[0x514];
    be<u32> mField0x514;
};

PAINTSPLASH_OFFSET(Obj022D9E1C, mField0x514, 0x514);

static void updateObj022D9E1C(u32 ignored, Obj022D9E1C* obj)
{
    PAINTSPLASH_FUNC(0x022D9E1C, void, ignored, obj);
    if (gabi::call<u32>(0x022DBA58, obj) != 0) {
        gabi::call<void>(0x022DB380, obj);
        u32 mode = obj->mField0x514.get() != 0 ? 1u : 0u;
        gabi::call<void>(0x022D9AD4, gabi::load<u32>(0x100B5048u), mode, obj, 0u);
        gabi::call<void>(0x022DAFE0, obj, 0u);
        return;
    }
    if (gabi::call<u32>(0x022DB3D8, obj) != 0) {
        if (gabi::call<u32>(0x022DB798, obj) == 0) return;
    }
    gabi::call<void>(0x022DB380, obj);
    if (obj->mField0x514.get() == 0) {
        gabi::call<void>(0x022D9AD4, gabi::load<u32>(0x100B5048u), 0u, obj, 0u);
    } else {
        gabi::call<void>(0x022D9AD4, gabi::load<u32>(0x100B5048u), 1u, obj, 0u);
    }
}

VERIFY(0x022D9E1C, updateObj022D9E1C);
