#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SubObject02353DD4);

struct Object02353DD4 {
    u8 _pad0x74[0x74];
    gptr<SubObject02353DD4> mField0x74;
};

PAINTSPLASH_OFFSET(Object02353DD4, mField0x74, 0x74);

static void applyToField02353DD4(Object02353DD4* self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02353DD4, void, self, arg1, arg2);
    SubObject02353DD4* target = self->mField0x74.get();
    if (target == nullptr) {
        return;
    }
    gabi::call<void>(0x026A1C98u, target, arg1, arg2, 3u);
}

VERIFY(0x02353DD4, applyToField02353DD4);
