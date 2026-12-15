#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SubObject02353DC0);

struct Object02353DC0 {
    u8 _pad0x74[0x74];
    gptr<SubObject02353DC0> mField0x74;
};

PAINTSPLASH_OFFSET(Object02353DC0, mField0x74, 0x74);

static void applyToField02353DC0(Object02353DC0* self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02353DC0, void, self, arg1, arg2);
    SubObject02353DC0* target = self->mField0x74.get();
    if (target == nullptr) {
        return;
    }
    gabi::call<void>(0x026A1C98u, target, arg1, arg2, 0u);
}

VERIFY(0x02353DC0, applyToField02353DC0);
