#include "paintsplash.h"

struct Holder026D172C {
    u8 _pad0x6C[0x6C];
    be<u32> mFunc0x6C;
};

struct Inner026D172C {
    be<u8> mFlag0x0;
    u8 _pad0x1[3];
    gptr<Holder026D172C> mHolder0x4;
};

struct Self026D172C {
    be<u32> mField0x0;
    gptr<Inner026D172C> mInner0x4;
};

PAINTSPLASH_OFFSET(Self026D172C, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Inner026D172C, mHolder0x4, 0x4);
PAINTSPLASH_OFFSET(Holder026D172C, mFunc0x6C, 0x6C);

static u32 invokeInner_026D172C(Self026D172C* self)
{
    PAINTSPLASH_FUNC(0x026D172C, u32, self);
    u32 result = gabi::call<u32>(0x026D1690, self->mField0x0.get());
    Inner026D172C* inner = self->mInner0x4;
    if (inner != nullptr && inner->mFlag0x0 != 0) {
        result |= gabi::call_ptr<u32>(inner->mHolder0x4->mFunc0x6C.get(), inner);
    }
    return result;
}

VERIFY(0x026D172C, invokeInner_026D172C);
