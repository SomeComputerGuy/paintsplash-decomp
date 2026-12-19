#include "paintsplash.h"
#include "Class_10094BC4.h"

static u32 callObjectOperation_0265FBB0(Class_10094BC4* self)
{
    PAINTSPLASH_FUNC(0x0265FBB0, u32, self);
    s32 operationIndex = (s16)(u16)self->field_0x1E.get(); u32 adjusted = self->mObject0x10.get() + (u32)(s16)(u16)self->field_0x1C.get();
    if (operationIndex < 0) {
        return gabi::call_ptr<u32>(self->field_0x20.get(), adjusted);
    }
    u32 table = gabi::load<u32>(adjusted + (u32)(s16)(u16)self->field_0x22.get());
    return gabi::call_ptr<u32>(gabi::load<u32>(table + ((u32)operationIndex << 3) + 4u), adjusted);
}

VERIFY(0x0265FBB0, callObjectOperation_0265FBB0);
