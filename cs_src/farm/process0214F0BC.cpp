#include "paintsplash.h"
#include "Class_0214F0BC.h"

static u32 process0214F0BC(Class_0214F0BC* self)
{
    PAINTSPLASH_FUNC(0x0214F0BC, u32, self);
    if (self->field_0x9 == 0) {
        return gabi::ea(self);
    }
    u32 combined = self->field_0x828.get() | self->field_0x82C.get();
    if (combined != 0) {
        u32 object = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x828u));
        if (object != 0) {
            return gabi::call<u32>(0x02148DB0, gabi::load<u32>(object));
        }
    }
    return gabi::call<u32>(0x02148DB0, 0u);
}

VERIFY(0x0214F0BC, process0214F0BC);
