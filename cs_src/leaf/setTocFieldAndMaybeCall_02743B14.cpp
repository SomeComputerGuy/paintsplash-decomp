#include "paintsplash.h"

struct Object02743B14 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02743B14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02743B14, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02743B14, mField0xC, 0xC);

static void setTocFieldAndMaybeCall_02743B14(Object02743B14* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02743B14, void, self, flags);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    Object02743B14* obj = gabi::call<Object02743B14*>(0x0274E910);
    if (obj != nullptr) {
        obj->mField0x4 = gabi::cpu->r[2] + 0xFFFF8888u;
        if (obj->mField0xC != 0u)
            gabi::call<void>(0x0274A108, obj->mField0x8.get());
        if ((flags & 1u) != 0u)
            gabi::call<void>(0x0241406C, obj);
    }
    gabi::tail_ptr<void>(0x0274E968);
}

VERIFY(0x02743B14, setTocFieldAndMaybeCall_02743B14);
