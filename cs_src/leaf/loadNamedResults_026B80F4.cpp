#include "paintsplash.h"
#include "Class_026B81E4.h"

struct Buffer026B80F4 {
    u8 _opaque;
};

static u32 loadNamedResults_026B80F4(Class_026B81E4* self)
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
