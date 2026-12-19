#include "paintsplash.h"
#include "Class_026F1E7C.h"

static u32 prepare_026F1F28(Class_026F1E7C* self)
{
    PAINTSPLASH_FUNC(0x026F1F28, u32, self);
    if (!gabi::call<u32>(0x026F1EC0, self)) return 0;
    u32 state = self->field_0x2C;
    if (state == 0) {
        void* scheduler = gabi::call<void*>(0x026DDFBC);
        gabi::call<void>(0x026E8D8C, scheduler, self, 1);
        return 0;
    }
    return state == 3 || state == 4;
}

VERIFY(0x026F1F28, prepare_026F1F28);
