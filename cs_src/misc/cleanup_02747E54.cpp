#include "paintsplash.h"

struct Obj02747E54 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj02747E54, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02747E54, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02747E54, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02747E54, mField0xC, 0xC);

static void cleanup_02747E54(Obj02747E54* self)
{
    PAINTSPLASH_FUNC(0x02747E54, void, self);
    Obj02747E54* object = gabi::call<Obj02747E54*>(0x0274E528, self);
    if ((object->mField0xC & 8u) != 0 && object->mField0x4 != 0) {
        gabi::call<void>(0x0274A108, (u32)object->mField0x4);
    }
    u32 flags;
    flags = object->mField0xC & 0xFFFFFFF7u;
    Obj02747E54* target;
    target = object;
    target->mField0xC = flags;
    Obj02747E54* other;
    other = target;
    other->mField0x4 = other->mField0x0 = 0;
    Obj02747E54* last;
    gabi::call<void>(0x0274E53C, last = other);
}

VERIFY(0x02747E54, cleanup_02747E54);
