#include "paintsplash.h"

struct Vtable02134DC8 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct HeldObject02134DC8 {
    u8 _pad0x4[0x4];
    gptr<Vtable02134DC8> mVtable0x4;
};

struct Holder02134DC8 {
    gptr<HeldObject02134DC8> mObject0x0;
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Vtable02134DC8, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(HeldObject02134DC8, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Holder02134DC8, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(Holder02134DC8, mVtable0x4, 0x4);

static void releaseHeldObject_02134DC8(Holder02134DC8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02134DC8, void, self, flags);
    if (!self) return;
    HeldObject02134DC8* object;
    object = self->mObject0x0.get(), self->mVtable0x4 = 0x10017CACu;
    if (object) gabi::call_ptr<void>(object->mVtable0x4->mFunc0x14.get(), object, 3u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02134DC8, releaseHeldObject_02134DC8);
