#include "paintsplash.h"

struct ToggleSlot022F75D4 {
    u8 _pad0x14[0x14];
    be<u8> mActive0x14;
    u8 _pad0x15[3];
    be<u32> mIndex0x18;
    u8 _pad0x1C[4];
    be<u32> mBase0x20;
    be<u32> mValue0x24;
    be<u32> mStride0x28;
};

PAINTSPLASH_OFFSET(ToggleSlot022F75D4, mActive0x14, 0x14);
PAINTSPLASH_OFFSET(ToggleSlot022F75D4, mIndex0x18, 0x18);
PAINTSPLASH_OFFSET(ToggleSlot022F75D4, mBase0x20, 0x20);
PAINTSPLASH_OFFSET(ToggleSlot022F75D4, mValue0x24, 0x24);
PAINTSPLASH_OFFSET(ToggleSlot022F75D4, mStride0x28, 0x28);

static void toggleSlotAndFlush_022F75D4(ToggleSlot022F75D4* self)
{
    PAINTSPLASH_FUNC(0x022F75D4, void, self);
    if (self->mActive0x14.get() != 0) {
        u32 index = self->mIndex0x18.get() ^ 1u; u32 base = self->mBase0x20.get(); u32 stride = self->mStride0x28.get(); self->mIndex0x18 = index;
        u32 value = self->mValue0x24.get(); gabi::store<u32>(base + stride * index, __builtin_bswap32(value)); u32 flushedIndex = self->mIndex0x18.get(); self->mActive0x14 = 0u;
        gabi::call<void>(0x0269A234, self, flushedIndex);
    }
}

VERIFY(0x022F75D4, toggleSlotAndFlush_022F75D4);
