#include "paintsplash.h"

struct Result025AB180 { u8 _opaque; };

static void clearResultField_025AB180(Result025AB180* self)
{
    PAINTSPLASH_FUNC(0x025AB180, void, self);
    u32 result = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x80u);
    if (result != 0) gabi::call<void>(0x025DA5A8, gabi::at<Result025AB180>(result));
}

VERIFY(0x025AB180, clearResultField_025AB180);
