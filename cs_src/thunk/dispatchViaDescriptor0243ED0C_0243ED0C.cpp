#include "paintsplash.h"

struct Descriptor0243ED0C {
    u8 _pad0x4[0x4];
    be<u32> mObjectBase0x4;
    be<s16> mObjectOffset0x8;
    be<s16> mIndex0xA;
    be<u32> mDirectFn0xC;
};

PAINTSPLASH_OFFSET(Descriptor0243ED0C, mObjectBase0x4, 0x4);
PAINTSPLASH_OFFSET(Descriptor0243ED0C, mObjectOffset0x8, 0x8);
PAINTSPLASH_OFFSET(Descriptor0243ED0C, mIndex0xA, 0xA);
PAINTSPLASH_OFFSET(Descriptor0243ED0C, mDirectFn0xC, 0xC);

static u32 dispatchViaDescriptor0243ED0C(Descriptor0243ED0C* self)
{
    PAINTSPLASH_FUNC(0x0243ED0C, u32, self);
    if (self->mObjectBase0x4 == 0)
        return gabi::ea(self);
    s32 index = self->mIndex0xA;
    if (index < 0) {
        u32 object = self->mObjectBase0x4.get() + (u32)(s32)self->mObjectOffset0x8;
        return gabi::call_ptr<u32>(self->mDirectFn0xC.get(), object);
    }
    if (index > 0) {
        u32 object = self->mObjectBase0x4.get() + (u32)(s32)self->mObjectOffset0x8;
        u32 table = gabi::load<u32>(object + (u32)(s32)(s16)(self->mDirectFn0xC.get() & 0xFFFFu));
        u32 fn = gabi::load<u32>(table + (u32)index * 8u + 4u);
        return gabi::call_ptr<u32>(fn, object);
    }
    return gabi::ea(self);
}

VERIFY(0x0243ED0C, dispatchViaDescriptor0243ED0C);
