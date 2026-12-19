#include "paintsplash.h"
#include "Class_1000E0B0.h"

struct Buffer020B4798 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Buffer020B4798, mField0x0, 0);
PAINTSPLASH_OFFSET(Buffer020B4798, mField0x4, 4);
PAINTSPLASH_OFFSET(Buffer020B4798, mField0x8, 8);
PAINTSPLASH_OFFSET(Buffer020B4798, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Buffer020B4798, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Buffer020B4798, mField0x14, 0x14);

static u32 initializeBufferForMissingField_020B4798(Class_1000E0B0* self)
{
    PAINTSPLASH_FUNC(0x020B4798, u32, self);
    if (self->field_0x1C == 0xFFFFFFFFu) {
        gabi::Local<Buffer020B4798> local;
        gabi::call<void>(0x020A6BE4, local.get(), self, 0u);
        gabi::call<void>(0x020D99C0, self->field_0x12C.get(), local.get());
        gabi::call<void>(0x020A66F8, local.get(), 2u);
    }
    return self->field_0x1C;
}

VERIFY(0x020B4798, initializeBufferForMissingField_020B4798);
