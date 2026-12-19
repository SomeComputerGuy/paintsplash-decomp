#include "paintsplash.h"
#include "Class_026EF58C.h"

struct Inner026EF58C {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

struct Slot026EF58C {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Inner026EF58C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Inner026EF58C, mField0x18, 0x18);

static u32 cacheValue_026EF58C(Class_026EF58C* self)
{
    PAINTSPLASH_FUNC(0x026EF58C, u32, self);
    if ((u32)self->field_0x19C != 0u) {
        return 1;
    }
    u32 inner = self->field_0x198;
    if (inner == 0u) {
        return 0;
    }
    Inner026EF58C* innerObj = gabi::at<Inner026EF58C>(inner);
    if ((u32)innerObj->mField0x14 == 0u) {
        return 0;
    }
    u32 value = innerObj->mField0x18;
    u32 computed = value - 0x1AC4u;
    gabi::Local<Slot026EF58C> local;
    local->mValue = value;
    gabi::call<void>(0x02696688u, gabi::at<be<u32>>(inner + 0x14u), local.get());
    if (computed == 0u) {
        return 0;
    }
    self->field_0x19C = computed;
    return 1;
}

VERIFY(0x026EF58C, cacheValue_026EF58C);
