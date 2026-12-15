#include "paintsplash.h"

struct Object022683A0 {
    u8 _pad0x950[0x950];
    be<u32> mField0x950;
};

PAINTSPLASH_OFFSET(Object022683A0, mField0x950, 0x950);

static void updateFieldWhenChanged_022683A0(Object022683A0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022683A0, void, self, argument);
    if (self->mField0x950 == 0) {
        u32 created = gabi::call<u32>(0x02413DAC, 0x1Cu);
        if (created != 0) {
            created = gabi::call<u32>(0x0224FBD8, created);
        }
        u32 current = self->mField0x950;
        if (current != created) {
            gabi::call<void>(0x0241406C, current); self->mField0x950 = created;
        }
    }
    u32 result = gabi::call<u32>(0x022040A4, argument); u32 field = self->mField0x950; gabi::call<void>(0x0224FC34, field, result);
}
VERIFY(0x022683A0, updateFieldWhenChanged_022683A0);
