#include "paintsplash.h"

struct Inner02248C2C {
    be<u32> mValue0x0;
    be<u32> mTable0x4;
};

struct Object02248C2C {
    u8 _pad0x60[0x60];
    Inner02248C2C mInner0x60;
    u8 _pad0x68[0xB0];
    be<u32> mField0x118;
};

struct Self02248C2C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Inner02248C2C, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(Inner02248C2C, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Object02248C2C, mInner0x60, 0x60);
PAINTSPLASH_OFFSET(Object02248C2C, mField0x118, 0x118);

static u32 checkObjectAndDispatch_02248C2C(Self02248C2C* self, Object02248C2C* object, u32 argument5)
{
    PAINTSPLASH_FUNC(0x02248C2C, u32, self, object, argument5);
    u32 target = gabi::load<u32>(object->mInner0x60.mTable0x4 + 0x14u);
    gabi::call_ptr<void>(target, &object->mInner0x60);
    u32 firstResult = gabi::call<u32>(0x0228C8A4, 11u, argument5, (u32)object->mInner0x60.mValue0x0);
    if (firstResult == 0u) {
        gabi::call<void>(0x02247CF0, self, object, argument5, (u32)object->mField0x118, 1u);
        return 0u;
    }
    u32 secondResult = gabi::call<u32>(0x0228553C, firstResult);
    if ((secondResult & 0x22u) == 0u) {
        gabi::call<void>(0x02247CF0, self, object, argument5, (u32)object->mField0x118, 1u);
        return 0u;
    }
    return 1u;
}

VERIFY(0x02248C2C, checkObjectAndDispatch_02248C2C);
