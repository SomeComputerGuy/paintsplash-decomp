#include "paintsplash.h"
#include "Class_02723478.h"

struct OneWord02723478 {
    be<u32> mValue;
};

static s32 copyField0x30_02723478(Class_02723478* self, be<u32>* destination)
{
    PAINTSPLASH_FUNC(0x02723478, s32, self, destination);
    if (destination == nullptr) {
        return -1;
    }
    gabi::Local<OneWord02723478> local;
    local->mValue = self->field_0x30;
    gabi::call<void>(0xC0004888u, destination, local.get(), 4u);
    return 0;
}

VERIFY(0x02723478, copyField0x30_02723478);
