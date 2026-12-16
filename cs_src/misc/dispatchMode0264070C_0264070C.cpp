#include "paintsplash.h"

struct Object0264070C {
    be<u32> mField0x0;
    u8 _pad0x4[0x20 - 0x4];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object0264070C, mField0x20, 0x20);

static void dispatchMode0264070C(Object0264070C* object, s32 mode)
{
    PAINTSPLASH_FUNC(0x0264070C, void, object, mode);
    u32 resolved = gabi::call<u32>(0x02660E04, object->mField0x0.get());
    u32 subObject = gabi::load<u32>(resolved + 0x78u);
    if (mode == 1) {
        if (gabi::call<s32>(0x02358510, subObject, 0u) != 0) {
            gabi::call<void>(0x0263FF98, object, 2u, object->mField0x20.get());
        }
    }
    if (mode == 3) {
        if (gabi::call<s32>(0x02358510, subObject, 0u) != 0) {
            gabi::call<void>(0x0263FF98, object, 0u, 4u);
        }
    }
    if (mode == 5) {
        if (gabi::call<s32>(0x02358510, subObject, 0u) != 0) {
            gabi::call<void>(0x0263FF98, object, 0u, 4u);
        }
    }
}

VERIFY(0x0264070C, dispatchMode0264070C);
