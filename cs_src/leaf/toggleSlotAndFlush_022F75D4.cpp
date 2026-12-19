#include "paintsplash.h"
#include "Class_10034D28.h"

static void toggleSlotAndFlush_022F75D4(Class_10034D28* self)
{
    PAINTSPLASH_FUNC(0x022F75D4, void, self);
    if (self->mActive0x14.get() != 0) {
        u32 index = self->mIndex0x18.get() ^ 1u; u32 base = self->mBase0x20.get(); u32 stride = self->mStride0x28.get(); self->mIndex0x18 = index;
        u32 value = self->field_0x24.get(); gabi::store<u32>(base + stride * index, __builtin_bswap32(value)); u32 flushedIndex = self->mIndex0x18.get(); self->mActive0x14 = 0u;
        gabi::call<void>(0x0269A234, self, flushedIndex);
    }
}

VERIFY(0x022F75D4, toggleSlotAndFlush_022F75D4);
