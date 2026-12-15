#include "paintsplash.h"

struct Buffer0270AF48 {
    be<u32> mData;
    u8 _pad0x4[0x1];
    be<u8> mField0x5;
    u8 _pad0x6[0xA];
    be<u32> mField0x10;
    be<u32> mCapacity;
    be<u32> mField0x18;
    be<u32> mArg8;
    be<u32> mArg9;
    be<u32> mArg10;
    u8 _pad0x28[0x4];
    be<u32> mAllocator;
};

PAINTSPLASH_OFFSET(Buffer0270AF48, mData, 0x0);
PAINTSPLASH_OFFSET(Buffer0270AF48, mField0x5, 0x5);
PAINTSPLASH_OFFSET(Buffer0270AF48, mCapacity, 0x14);
PAINTSPLASH_OFFSET(Buffer0270AF48, mAllocator, 0x2C);

static Buffer0270AF48* setupBuffer_0270AF48(Buffer0270AF48* self, u32 data, u32 size, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10, u32 stackFlagWord, u32 allocator)
{
    PAINTSPLASH_FUNC(0x0270AF48, Buffer0270AF48*, self, data, size, arg6, arg7, arg8, arg9, arg10, stackFlagWord, allocator);
    (void)arg6;
    u32 flag;
    u32 allocated;
    (gabi::call<void>(0x0270AE60, self));
    if ((s32)data == 0) {
        return self;
    }
    (flag = stackFlagWord & 0xFFu);
    if (flag != 0) {
        if (self->mCapacity.get() < size) {
            (allocated = gabi::call<u32>(0xC0004500, allocator, size), self->mData = allocated, self->mAllocator = allocator);
            if ((s32)allocated == 0) {
                return self;
            }
            (self->mCapacity = size, self->mField0x10 = 0);
        }
        (gabi::call<void>(0xC0004888, self->mData.get(), data, size), self->mField0x18 = arg7, self->mArg10 = arg10, self->mArg9 = arg9, self->mField0x5 = (u8)flag, self->mArg8 = arg8);
        return self;
    }
    (self->mCapacity = size, self->mField0x10 = 0, self->mArg9 = arg9, self->mArg8 = arg8, self->mData = data, self->mField0x18 = arg7, self->mField0x5 = (u8)flag, self->mArg10 = arg10);
    return self;
}

VERIFY(0x0270AF48, setupBuffer_0270AF48);
