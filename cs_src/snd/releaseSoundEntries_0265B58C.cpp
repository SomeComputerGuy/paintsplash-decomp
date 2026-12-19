#include "paintsplash.h"
#include "Class_0265E00C.h"
#include "g_globals.h"

static void releaseSoundEntries0265B58C(Class_0265E00C* self)
{
    PAINTSPLASH_FUNC(0x0265B58C, void, self);
    u32 begin = self->field_0x64.get();
    s32 count = begin != 0 ? (s32)(self->field_0x68.get() - begin) >> 2 : 0;
    if (count > 0) {
        s32 index = 0;
        u32 offset = 0;
        while (true) {
            gabi::call<void>(0x0222333C, g_100B5F58.get(), gabi::load<u32>(begin + offset));
            index++;
            offset += 4u;
            begin = self->field_0x64.get();
            if (!(index < count)) {
                break;
            }
        }
    }
    self->field_0x68 = begin;
}

VERIFY(0x0265B58C, releaseSoundEntries0265B58C);
