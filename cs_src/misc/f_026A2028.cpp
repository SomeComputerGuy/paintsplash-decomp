#include "paintsplash.h"
#include "Class_026A1F90.h"
#include "g_globals.h"

struct ScaleLocal026A2028 {
    be<f32> mValue;
};

static void update026A2028(Class_026A1F90* self, u32 dest, f32 value)
{
    PAINTSPLASH_FUNC(0x026A2028, void, self, dest, value);
    u32 count = gabi::load<u8>(gabi::ea(self) + 10);
    if ((s32)count == 0) {
        return;
    }
    f32 scale = g_1009EE0C.get();
    u32 base = gabi::ea(self) + 16;
    u32 step = 0;
    gabi::Local<ScaleLocal026A2028> local;
    for (;;) {
        u32 entryOffset = (u32)self->field_0x10;
        u32 entryAddr = (s32)entryOffset == 0 ? 0 : base + entryOffset;
        u32 itemAddr = entryAddr + step;
        local->mValue =
            scale;
        u32 destOffset = gabi::load<u32>(itemAddr + 4);
        f32 result = gabi::call<f32>(
            0x0269E848, itemAddr, local.get(), value);
        step += 0x24;
        --count;
        gabi::store<f32>(dest + destOffset, result);
        if ((s32)count == 0) {
            break;
        }
    }
}

VERIFY(0x026A2028, update026A2028);
