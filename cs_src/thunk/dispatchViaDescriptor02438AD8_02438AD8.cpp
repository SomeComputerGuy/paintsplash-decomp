#include "paintsplash.h"
#include "Class_02438AD8.h"

static u32 dispatchViaDescriptor02438AD8(Class_02438AD8* self)
{
    PAINTSPLASH_FUNC(0x02438AD8, u32, self);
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

VERIFY(0x02438AD8, dispatchViaDescriptor02438AD8);
