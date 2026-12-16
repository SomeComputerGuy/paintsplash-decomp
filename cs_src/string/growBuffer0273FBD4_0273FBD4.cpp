#include "paintsplash.h"

struct GrowableBuffer0273FBD4 {
    u8 _pad0x4[0x4];
    be<u8> mInline0x4[0x10];
    gptr<u8> mHeap0x14;
    be<u32> mLength0x18;
    be<u32> mCapacity0x1C;
};

PAINTSPLASH_OFFSET(GrowableBuffer0273FBD4, mInline0x4, 0x4);
PAINTSPLASH_OFFSET(GrowableBuffer0273FBD4, mHeap0x14, 0x14);
PAINTSPLASH_OFFSET(GrowableBuffer0273FBD4, mLength0x18, 0x18);
PAINTSPLASH_OFFSET(GrowableBuffer0273FBD4, mCapacity0x1C, 0x1C);

static void growBuffer0273FBD4_0273FBD4(GrowableBuffer0273FBD4* self, u32 requested, u32 length)
{
    PAINTSPLASH_FUNC(0x0273FBD4, void, self, requested, length);
    u32 newCapacity = (gabi::cpu->r[11] = gabi::cpu->r[1], gabi::call<void>(0x0274E908), requested | 0xFu);
    if (newCapacity == 0xFFFFFFFFu) {
        newCapacity = requested;
    } else {
        u32 capacity = self->mCapacity0x1C, third = newCapacity / 3u, half = capacity >> 1, limit = ~half - 1u;
        if (((third - half) & 0x80000000u) != 0 && (((u64)limit + 0x100000000ull - capacity) >> 32) != 0)
            newCapacity = half + capacity;
    }
    u8* newBuffer = gabi::call<u8*>(0x02413DAC, newCapacity + 1u);
    if ((s32)length != 0) {
        u8* source = ((u32)self->mCapacity0x1C & ~0xFu) == 0 ? reinterpret_cast<u8*>(self) + 0x4 : self->mHeap0x14.get();
        gabi::call<void*>(0xC0004888, newBuffer, source, length);
    }
    if ((u32)self->mCapacity0x1C & ~0xFu)
        gabi::call<void>(0x0241406C, self->mHeap0x14.get());
    self->mCapacity0x1C = newCapacity, self->mHeap0x14 = newBuffer, self->mInline0x4[0] = 0, self->mLength0x18 = length, *gabi::at<be<u8>>(gabi::ea(((newCapacity & ~0xFu) == 0 ? reinterpret_cast<u8*>(self) + 0x4 : newBuffer)) + length) = 0, gabi::call<void>(0x0274E960);
}

VERIFY(0x0273FBD4, growBuffer0273FBD4_0273FBD4);
