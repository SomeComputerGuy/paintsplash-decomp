#include "paintsplash.h"
#include "Class_0265B9FC.h"

static void storeByteAtBufferPlusIndex_0265B9FC(Class_0265B9FC* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0265B9FC, void, self, index, value);
    *gabi::at<be<u8>>(self->mBuffer0x4C.get() + index) = (u8)value;
}

VERIFY(0x0265B9FC, storeByteAtBufferPlusIndex_0265B9FC);
