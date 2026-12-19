#include "paintsplash.h"
#include "Class_026AB9A0.h"

struct RefreshTarget026ABC50 {
    u8 _pad0x00[0x30];
    be<f32> mField0x30;
    u8 _pad0x34[0x1C];
    be<f32> mField0x50;
    u8 _pad0x54[0xE8];
    be<u32> mField0x13C;
};
PAINTSPLASH_OFFSET(RefreshTarget026ABC50, mField0x30, 0x30);
PAINTSPLASH_OFFSET(RefreshTarget026ABC50, mField0x50, 0x50);
PAINTSPLASH_OFFSET(RefreshTarget026ABC50, mField0x13C, 0x13C);
static void refreshEntryFloats_026ABC50(Class_026AB9A0* self)
{
    PAINTSPLASH_FUNC(0x026ABC50, void, self);
    u32 limit = (self->field_0x5.set(1), self->field_0x1E0.get());
    s32 index = (limit, 0);
    while (index < (s32)limit) {
        RefreshTarget026ABC50* target = gabi::at<gptr<RefreshTarget026ABC50>>(gabi::ea(self) + 0x0Cu + (u32)index * 4u)->get();
        if (target != nullptr && target->mField0x13C.get() != 0) {
            limit = (target->mField0x50.set(target->mField0x30.get()), self->field_0x1E0.get());
        }
        index++;
    }
}

VERIFY(0x026ABC50, refreshEntryFloats_026ABC50);
