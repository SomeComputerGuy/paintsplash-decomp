#include "paintsplash.h"

struct Object02745B2C {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x0C[0x04];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02745B2C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object02745B2C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object02745B2C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02745B2C, mField0x14, 0x14);
PAINTSPLASH_SIZE(Object02745B2C, 0x18);

static void setFrameBackPointer(u32 sp)
{
    gabi::cpu->r[11] = sp;
}

static void releaseObject02745B2C(u32 unused, u32 flags)
{
    PAINTSPLASH_FUNC(0x02745B2C, void, unused, flags);
    u32 entrySp = gabi::cpu->r[1]; setFrameBackPointer(entrySp); Object02745B2C* object = gabi::call<Object02745B2C*>(0x0274E910);
    if (object != nullptr) {
        u32 first = object->mField0x08.get(); object->mField0x04 = gabi::cpu->r[2] - 0x8000u;
        gabi::call<void>(0x024140A0, first);
        gabi::call<void>(0x024140A0, object->mField0x10.get());
        gabi::call<void>(0x024140A0, object->mField0x14.get());
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, object);
        }
    }
    setFrameBackPointer(entrySp); gabi::tail_ptr<void>(0x0274E968);
}

VERIFY(0x02745B2C, releaseObject02745B2C);
