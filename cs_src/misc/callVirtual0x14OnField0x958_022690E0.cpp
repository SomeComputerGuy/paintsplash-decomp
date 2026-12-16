#include "paintsplash.h"

struct Inner022690E0 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Object022690E0 {
    u8 _pad0x14[0x14];
    gptr<Inner022690E0> mInner0x14;
};

struct Self022690E0 {
    u8 _pad0x958[0x958];
    gptr<Object022690E0> mObject0x958;
};

PAINTSPLASH_OFFSET(Self022690E0, mObject0x958, 0x958);
PAINTSPLASH_OFFSET(Object022690E0, mInner0x14, 0x14);
PAINTSPLASH_OFFSET(Inner022690E0, mFunc0x14, 0x14);

static u32 callVirtual0x14OnField0x958_022690E0(Self022690E0* self)
{
    PAINTSPLASH_FUNC(0x022690E0, u32, self);
    gabi::call<void>(0x02269074, self);
    Object022690E0* object = self->mObject0x958.get();
    return gabi::call_ptr<u32>(object->mInner0x14->mFunc0x14, object, self);
}

VERIFY(0x022690E0, callVirtual0x14OnField0x958_022690E0);
