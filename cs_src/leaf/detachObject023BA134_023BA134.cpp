#include "paintsplash.h"
#include "Class_023BA134.h"

static u32 detachObject023BA134(Class_023BA134* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023BA134, u32, self, flag);
    u32 result = gabi::ea(self);
    if ((s32)gabi::ea(self) != 0) {
        u32 inner = self->field_0xB4.get();
        if ((s32)inner != 0) {
            u32 fn = gabi::load<u32>(gabi::load<u32>(inner + 0x1Cu) + 0xCu);
            gabi::call_ptr<void>(fn, inner, 3u);
        }
        result = gabi::call<u32>(0x0238C778u, gabi::ea(self), 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, gabi::ea(self));
    }
    return result;
}

VERIFY(0x023BA134, detachObject023BA134);
