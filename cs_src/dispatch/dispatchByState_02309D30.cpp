#include "paintsplash.h"
#include "Class_02309D30.h"

static void dispatchByState02309D30(Class_02309D30* self)
{
    PAINTSPLASH_FUNC(0x02309D30, void, self);
    u32 state = self->mState0xC;
    if (state == 0) {
        gabi::call<void>(0x02309C0C, self);
    } else if (state == 1) {
        gabi::call<void>(0x02309CB0, self);
    }
}

VERIFY(0x02309D30, dispatchByState02309D30);
