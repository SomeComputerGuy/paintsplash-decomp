#include "paintsplash.h"
#include "Class_100A00CC.h"

struct Argument026A2A28 {
    u8 _pad0x20[0x20];
    be<u32> mBase0x20;
};

PAINTSPLASH_OFFSET(Argument026A2A28, mBase0x20, 0x20);

static void process026A2A28(Class_100A00CC* self, Argument026A2A28* argument)
{
    PAINTSPLASH_FUNC(0x026A2A28, void, self, argument);
    for (u32 remaining = self->field_0x40, index = 0; remaining != 0; --remaining, ++index) {
        u32 table = self->field_0x38;
        u32 entry = gabi::load<u32>(table + index * 4u);
        if ((entry >> 31) == 0) {
            u32 target = argument->mBase0x20.get() + (entry & 0x7FFFu) * 0x3Cu;
            gabi::call<void>(0x026A29BC, self, target, index);
        }
    }
}

VERIFY(0x026A2A28, process026A2A28);
