#include "paintsplash.h"

struct Src026F9CF0 {
    u8 _pad0x4[0x4];
    gptr<u8> mData0x4;
};

PAINTSPLASH_OFFSET(Src026F9CF0, mData0x4, 0x4);

static u32 copyBlock_026F9CF0(Src026F9CF0* self, u8* dst)
{
    PAINTSPLASH_FUNC(0x026F9CF0, u32, self, dst);
    u8* src = gabi::call<u8*>(0x026F92C4, self->mData0x4.get());
    u32 srcAddr = gabi::ea(src);
    u32 dstAddr = gabi::ea(dst);
    for (u32 i = 0; i < 0x13; ++i) {
        *gabi::at<be<u32>>(dstAddr + 4 * i) = *gabi::at<be<u32>>(srcAddr + 4 * i);
    }
    return 1;
}

VERIFY(0x026F9CF0, copyBlock_026F9CF0);
