#include "paintsplash.h"

struct Self026A2028 {
    u8 _padBase[16];
    be<u32> mEntries;
};

PAINTSPLASH_OFFSET(Self026A2028, mEntries, 16);

struct ScaleLocal026A2028 {
    be<f32> mValue;
};

static void update026A2028(Self026A2028* self, u32 dest, f32 value)
{
    PAINTSPLASH_FUNC(0x026A2028, void, self, dest, value);
    u32 count = gabi::load<u8>(gabi::ea(self) + 10);
    if ((s32)count == 0) {
        return;
    }
    f32 scale = gabi::load<f32>(0x1009EE0C);
    u32 base = gabi::ea(self) + 16;
    u32 step = 0;
    gabi::Local<ScaleLocal026A2028> local;
    for (;;) {
        u32 entryOffset = (u32)self->mEntries;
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
