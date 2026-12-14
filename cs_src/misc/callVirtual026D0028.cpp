#include "paintsplash.h"

struct Vtable026D0028 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Target026D0028 {
    u8 _pad0x2CC[0x2CC];
    gptr<Vtable026D0028> mVtable0x2CC;
};

struct Holder026D0028 {
    gptr<Target026D0028> mTarget0x0;
};

PAINTSPLASH_OFFSET(Vtable026D0028, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Target026D0028, mVtable0x2CC, 0x2CC);

static u32 callVirtual026D0028(Holder026D0028* self)
{
    PAINTSPLASH_FUNC(0x026D0028, u32, self);
    Target026D0028* target = self->mTarget0x0.get();
    if (target == nullptr) {
        return 0u;
    }
    return gabi::call_ptr<u32>(target->mVtable0x2CC->mFunc0x14, target);
}

VERIFY(0x026D0028, callVirtual026D0028);
