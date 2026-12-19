#include "paintsplash.h"
#include "Class_0229DC34.h"
#include "g_globals.h"

struct ResolvedBlock0229DC34 {
    be<u32> mFirst0x0;
    u8 _pad0x14[0x14 - 0x4];
    be<u32> mWord0x14;
};

PAINTSPLASH_OFFSET(ResolvedBlock0229DC34, mWord0x14, 0x14);

static void initFloatBlockAlt_0229DC34(Class_0229DC34* self)
{
    PAINTSPLASH_FUNC(0x0229DC34, void, self);
    self->field_0x8 = 0, self->field_0x14 = g_1002C548.get(), self->field_0xC = g_1002BD20.get(), self->field_0x1C = g_1002C624.get(), self->field_0x20 = g_1002C638.get(), self->field_0x9 = 0, self->field_0x18 = g_1002C620.get();
    gabi::call<void>(0x0229D658, self, g_1002BD20.get());
    if ((self->field_0x40 | self->field_0x44) == 0) {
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
    if (resolvedBlock->mWord0x14 != self->field_0x48) {
        return;
    }
    u32 built = gabi::call<u32>(0x0226DBCC, reinterpret_cast<u8*>(self) + 0x40);
    gabi::call<void>(0x0226396C, built, 0x1002C63Cu);
}

VERIFY(0x0229DC34, initFloatBlockAlt_0229DC34);
