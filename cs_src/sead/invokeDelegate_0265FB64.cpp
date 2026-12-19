#include "paintsplash.h"
#include "Class_10094BC4.h"

struct DelegateEntry0265FB64 {
    be<u32> mReserved0x0;
    be<u32> mFunction0x4;
};

PAINTSPLASH_OFFSET(DelegateEntry0265FB64, mFunction0x4, 0x4);
PAINTSPLASH_SIZE(DelegateEntry0265FB64, 8);

static void invokeDelegate_0265FB64(Class_10094BC4* self)
{
    PAINTSPLASH_FUNC(0x0265FB64, void, self);
    s32 index = self->field_0x16;
    u8* adjusted;
    u32 target;
    adjusted = gabi::at<u8>((u32)self->field_0x10) + (s32)self->field_0x14;
    if (index < 0) {
        target = self->field_0x18;
    } else {
        if (index == 0) {
            return;
        }
        auto* tableSlot = reinterpret_cast<gptr<DelegateEntry0265FB64>*>(adjusted + (s32)gabi::load<s16>(gabi::ea(self) + 0x1A));
        DelegateEntry0265FB64* table = *tableSlot;
        target = table[index].mFunction0x4;
    }
    gabi::call_ptr<void>(target, adjusted);
}

VERIFY(0x0265FB64, invokeDelegate_0265FB64);
