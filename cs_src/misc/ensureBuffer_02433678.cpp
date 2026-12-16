#include "paintsplash.h"

struct BufferOwner02433678 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0xB2C[0xB2C - 0x24];
    be<u32> mField0xB2C;
    be<u32> mField0xB30;
};

PAINTSPLASH_OFFSET(BufferOwner02433678, mField0x20, 0x20);
PAINTSPLASH_OFFSET(BufferOwner02433678, mField0xB2C, 0xB2C);
PAINTSPLASH_OFFSET(BufferOwner02433678, mField0xB30, 0xB30);

static u32 ensureBuffer_02433678(BufferOwner02433678* self, u32 base, u32 end)
{
    PAINTSPLASH_FUNC(0x02433678, u32, self, base, end);
    u32 alignMask = 0xFFFFFFC0u; u32 alignedEnd = (base + 0x3Fu) & alignMask;
    if (self->mField0xB2C < alignedEnd) {
        if (self->mField0xB30 != 0) {
            gabi::call<void>(0x0243364C, self);
        }
        u32 result = gabi::call<u32>(0x02433654, self); self->mField0xB30 = result;
        if (result == 0) {
            return 0u;
        }
        self->mField0xB2C = alignedEnd;
    }
    gabi::call<void>(0x02432414, self->mField0x20.get(), self->mField0xB30.get(), end, base);
    return self->mField0xB30;
}

VERIFY(0x02433678, ensureBuffer_02433678);
