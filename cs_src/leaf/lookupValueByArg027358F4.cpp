#include "paintsplash.h"
#include "Class_027358F4.h"

static u32 lookupValueByArg027358F4(Class_027358F4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x027358F4, u32, self, arg);
    u32 result = gabi::call<u32>(0x0270A7C0, arg, 0u, self->field_0x38.get());
    if (result != 0) {
        return self->field_0x48.get();
    }
    if ((self->field_0x34.get() & 0x200u) == 0) {
        return self->field_0x48.get();
    }
    u32 entry = self->field_0x54.get() + ((arg << 4) & 0xFFFFFFF0u);
    return *gabi::at<be<u32>>(entry + 4u);
}

VERIFY(0x027358F4, lookupValueByArg027358F4);
