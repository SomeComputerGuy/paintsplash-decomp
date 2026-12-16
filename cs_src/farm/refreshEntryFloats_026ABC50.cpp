#include "paintsplash.h"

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
struct RefreshOwner026ABC50 {
    u8 _pad0x00[0x05];
    be<u8> mField0x05;
    u8 _pad0x06[0x1DA];
    be<u32> mField0x1E0;
};
PAINTSPLASH_OFFSET(RefreshOwner026ABC50, mField0x05, 0x05);
PAINTSPLASH_OFFSET(RefreshOwner026ABC50, mField0x1E0, 0x1E0);
static void refreshEntryFloats_026ABC50(RefreshOwner026ABC50* self)
{
    PAINTSPLASH_FUNC(0x026ABC50, void, self);
    u32 limit = (self->mField0x05.set(1), self->mField0x1E0.get());
    s32 index = (limit, 0);
    while (index < (s32)limit) {
        RefreshTarget026ABC50* target = gabi::at<gptr<RefreshTarget026ABC50>>(gabi::ea(self) + 0x0Cu + (u32)index * 4u)->get();
        if (target != nullptr && target->mField0x13C.get() != 0) {
            limit = (target->mField0x50.set(target->mField0x30.get()), self->mField0x1E0.get());
        }
        index++;
    }
}

VERIFY(0x026ABC50, refreshEntryFloats_026ABC50);
