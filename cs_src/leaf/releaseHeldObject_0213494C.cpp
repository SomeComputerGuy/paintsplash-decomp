#include "paintsplash.h"

struct Vtable0213494C {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct HeldObject0213494C {
    u8 _pad0x4[0x4];
    gptr<Vtable0213494C> mVtable0x4;
};

struct Holder0213494C {
    gptr<HeldObject0213494C> mObject0x0;
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Vtable0213494C, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(HeldObject0213494C, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Holder0213494C, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(Holder0213494C, mVtable0x4, 0x4);

static void releaseHeldObject_0213494C(Holder0213494C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0213494C, void, self, flags);
    if (!self) return;
    HeldObject0213494C* object;
    object = self->mObject0x0.get(), self->mVtable0x4 = 0x10017C6Cu;
    if (object) gabi::call_ptr<void>(object->mVtable0x4->mFunc0x14.get(), object, 3u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0213494C, releaseHeldObject_0213494C);
