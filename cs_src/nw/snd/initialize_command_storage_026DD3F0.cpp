#include "paintsplash.h"
#include "Class_026DE4A4.h"

static void initializeCommandStorage026DD3F0(Class_026DE4A4* self, u32 buffer)
{
    PAINTSPLASH_FUNC(0x026DD3F0, void, self, buffer);
    if ((u8)*gabi::at<be<u8>>(0x100CE587) != 0) return;
    u32 taskBuffer = buffer + (u32)self->mDriverCommandBytes; void* driver = gabi::call<void*>(0x026D2DC4, self, buffer);
    gabi::call<void>(0x026DD358, driver, gabi::at<void>(buffer), (u32)self->mDriverCommandBytes);
    void* task = gabi::call<void*>(0x026DD398);
    gabi::call<void>(0x026DD358, task, gabi::at<void>(taskBuffer), (u32)self->mTaskCommandBytes);
    *gabi::at<be<u8>>(0x100CE587) = 1;
}

VERIFY(0x026DD3F0, initializeCommandStorage026DD3F0);
