#include "paintsplash.h"

struct NestedSource026F95C8Owner {
    u8 _pad0x4[0x4];
    gptr<void> mSource0x4;
};

PAINTSPLASH_OFFSET(NestedSource026F95C8Owner, mSource0x4, 0x4);

static u32 copyHeaderBytes026F95C8_026F95C8(NestedSource026F95C8Owner* self, u8* dest, u32 limit)
{
    PAINTSPLASH_FUNC(0x026F95C8, u32, self, dest, limit);
    void* source = gabi::call<void*>(0x026F92E4, self->mSource0x4.get());
    if (!source)
        return 0;
    u32 firstWord = *gabi::at<be<u32>>(gabi::ea(source));
    if ((s32)limit >= (s32)firstWord)
        return 0;
    void* data = gabi::call<void*>(0x026F9324, source, limit);
    struct ByteView026F95C8 {
        be<u8> mBytes0x0[8];
    };
    *gabi::at<be<u8>>(gabi::ea(dest) + 0x0) = *gabi::at<be<u8>>(gabi::ea(data) + 0x0), *gabi::at<be<u8>>(gabi::ea(dest) + 0x1) = *gabi::at<be<u8>>(gabi::ea(data) + 0x1), *gabi::at<be<u8>>(gabi::ea(dest) + 0x2) = *gabi::at<be<u8>>(gabi::ea(data) + 0x2), *gabi::at<be<u8>>(gabi::ea(dest) + 0x3) = *gabi::at<be<u8>>(gabi::ea(data) + 0x3);
    (void)sizeof(ByteView026F95C8);
    u32 tableOffset = *gabi::at<be<u32>>(gabi::ea(data) + 0x8);
    u32 countByte = *gabi::at<be<u32>>(gabi::ea(data) + tableOffset) & 0xFFu;
    u32 count = (*gabi::at<be<u8>>(gabi::ea(dest) + 0x4) = (u8)countByte, countByte > 2u ? 2u : countByte);
    for (u32 index = 0; index < count; index++) {
        u32 currentOffset = *gabi::at<be<u32>>(gabi::ea(data) + 0x8);
        *gabi::at<be<u8>>(gabi::ea(dest) + 0x5 + index) = *gabi::at<be<u8>>(gabi::ea(data) + currentOffset + index + 0x4);
    }
    return 1;
}

VERIFY(0x026F95C8, copyHeaderBytes026F95C8_026F95C8);
