#include "paintsplash.h"
#include "Class_02298088.h"

struct Source02294FDC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Source02294FDC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source02294FDC, mField0x4, 0x4);

static void initializeObject02294FDC(Class_02298088* self, Source02294FDC* source)
{
    PAINTSPLASH_FUNC(0x02294FDC, void, self, source);
    self->field_0x18 = source->mField0x0; self->field_0x1C = source->mField0x4; u32 result = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x18u));
    if (result != 0) {
        result = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x18u));
        self->field_0x20 = gabi::load<u32>(result + 0x14u);
    } else {
        self->field_0x20 = 0;
    }
    gabi::call<void>(0x0226DDC0, gabi::at<u8>(gabi::ea(self) + 8u), gabi::at<u8>(gabi::ea(self) + 0x18u));
}

VERIFY(0x02294FDC, initializeObject02294FDC);
