#include "paintsplash.h"
#include "Class_022ED048.h"

static u32 forwardField0xA8Plus0x20022ED048(Class_022ED048* self)
{
    PAINTSPLASH_FUNC(0x022ED048, u32, self);
    return gabi::call<u32>(0x0226DBCC, gabi::at<u8>(self->field_0xA8 + 0x20u));
}
VERIFY(0x022ED048, forwardField0xA8Plus0x20022ED048);
