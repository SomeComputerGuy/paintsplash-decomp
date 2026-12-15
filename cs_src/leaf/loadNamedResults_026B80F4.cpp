#include "paintsplash.h"

struct Buffer026B80F4 {
    u8 _opaque;
};

struct Self026B80F4 {
    u8 _pad0x4E4[0x4E4];
    be<u32> mResult0x4E4;
    u8 _pad0x4E8[8];
    be<u32> mResult0x4F0;
    be<u32> mResult0x4F4;
    u8 _pad0x4F8[8];
    be<u32> mResult0x500;
    be<u32> mResult0x504;
};

PAINTSPLASH_OFFSET(Self026B80F4, mResult0x4E4, 0x4E4);
PAINTSPLASH_OFFSET(Self026B80F4, mResult0x4F0, 0x4F0);
PAINTSPLASH_OFFSET(Self026B80F4, mResult0x4F4, 0x4F4);
PAINTSPLASH_OFFSET(Self026B80F4, mResult0x500, 0x500);
PAINTSPLASH_OFFSET(Self026B80F4, mResult0x504, 0x504);

static u32 loadNamedResults_026B80F4(Self026B80F4* self)
{
    PAINTSPLASH_FUNC(0x026B80F4, u32, self);
    Buffer026B80F4* buffer = gabi::at<Buffer026B80F4>(gabi::ea(self) + 0x204u);
    self->mResult0x4E4 = gabi::call<u32>(0x026B9FA4, buffer, gabi::at<const char>(0x100A6B20u), 0u, 0x813u, 0u, 0u, 0u);
    self->mResult0x500 = gabi::call<u32>(0x026B9FA4, buffer, gabi::at<const char>(0x100A6B30u), 0u, 0x813u, 4u, 0u, 0u);
    self->mResult0x4F0 = gabi::call<u32>(0x026B9FA4, buffer, gabi::at<const char>(0x100A6B4Cu), 0u, 0x813u, 8u, 0u, 0u);
    self->mResult0x504 = gabi::call<u32>(0x026B9FA4, buffer, gabi::at<const char>(0x100A6B28u), 0u, 0x813u, 0xCu, 0u, 0u);
    self->mResult0x4F4 = gabi::call<u32>(0x026B9FA4, buffer, gabi::at<const char>(0x100A6B3Cu), 0u, 0x813u, 0x10u, 0u, 0u);
    return self->mResult0x4F4.get();
}

VERIFY(0x026B80F4, loadNamedResults_026B80F4);
