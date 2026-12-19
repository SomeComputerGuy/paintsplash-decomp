#include "paintsplash.h"
#include "g_globals.h"

struct FloatBlock0229DC34 {
    u8 _pad0x8[0x8];
    be<u8> mByte0x8;
    be<u8> mByte0x9;
    u8 _pad0xC[0xC - 0xA];
    be<f32> mFloat0xC;
    u8 _pad0x14[0x14 - 0x10];
    be<f32> mFloat0x14;
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
    be<f32> mFloat0x20;
    u8 _pad0x40[0x40 - 0x24];
    be<u32> mWord0x40;
    be<u32> mWord0x44;
    be<u32> mWord0x48;
};

struct ResolvedBlock0229DC34 {
    be<u32> mFirst0x0;
    u8 _pad0x14[0x14 - 0x4];
    be<u32> mWord0x14;
};

PAINTSPLASH_OFFSET(FloatBlock0229DC34, mByte0x8, 0x8);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mFloat0xC, 0xC);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mFloat0x14, 0x14);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mFloat0x18, 0x18);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mFloat0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mFloat0x20, 0x20);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mWord0x40, 0x40);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mWord0x44, 0x44);
PAINTSPLASH_OFFSET(FloatBlock0229DC34, mWord0x48, 0x48);
PAINTSPLASH_OFFSET(ResolvedBlock0229DC34, mWord0x14, 0x14);

static void initFloatBlockAlt_0229DC34(FloatBlock0229DC34* self)
{
    PAINTSPLASH_FUNC(0x0229DC34, void, self);
    self->mByte0x8 = 0, self->mFloat0x14 = g_1002C548.get(), self->mFloat0xC = g_1002BD20.get(), self->mFloat0x1C = g_1002C624.get(), self->mFloat0x20 = g_1002C638.get(), self->mByte0x9 = 0, self->mFloat0x18 = g_1002C620.get();
    gabi::call<void>(0x0229D658, self, g_1002BD20.get());
    if ((self->mWord0x40 | self->mWord0x44) == 0) {
        return;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x40);
    if ((s32)resolved == 0) {
        return;
    }
    ResolvedBlock0229DC34* resolvedBlock = gabi::at<ResolvedBlock0229DC34>(resolved);
    if (!resolvedBlock->mFirst0x0.get()) {
        return;
    }
    if (resolvedBlock->mWord0x14 != self->mWord0x48) {
        return;
    }
    u32 built = gabi::call<u32>(0x0226DBCC, reinterpret_cast<u8*>(self) + 0x40);
    gabi::call<void>(0x0226396C, built, 0x1002C63Cu);
}

VERIFY(0x0229DC34, initFloatBlockAlt_0229DC34);
