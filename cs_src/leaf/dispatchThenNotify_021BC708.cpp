#include "paintsplash.h"
#include "Class_100214FC.h"

static u32 dispatchThenNotify_021BC708(Class_100214FC* self)
{
    PAINTSPLASH_FUNC(0x021BC708, u32, self);
    u32 fn = gabi::load<u32>(self->field_0x4 + 0x44u);
    gabi::call_ptr<void>(fn, self);
    return gabi::call<u32>(0x021B6890, self);
}

VERIFY(0x021BC708, dispatchThenNotify_021BC708);
