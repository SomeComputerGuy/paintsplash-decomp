#include "paintsplash.h"
#include "g_globals.h"

struct Obj02124948 {
    u8 _pad0x00[0xF4];
    be<u32> mField0xF4;
    u8 _pad0xF8[0x04];
    be<u8> mField0xFC;
    u8 _pad0xFD[0x03];
    be<f32> mField0x100;
    u8 _pad0x104[0x10];
    be<u32> mField0x114;
};

PAINTSPLASH_OFFSET(Obj02124948, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Obj02124948, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Obj02124948, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Obj02124948, mField0x114, 0x114);

static void updateFromArg_02124948(Obj02124948* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02124948, void, self, argument);
    if (argument == 0)
        argument = 0x10016B7Cu;
    gabi::call<void>(0x02746684, gabi::at<Obj02124948>(gabi::ea(self) + 0x228u), argument);
    if ((s32)self->mField0xF4.get() != 3)
        return;
    f32 current = self->mField0x100.get(), limit = g_10016B70.get(); self->mField0xFC = 1;
    if (!(current < limit))
        return;
    gabi::call<void>(0x02124884, self, self->mField0x114.get(), -current);
}

VERIFY(0x02124948, updateFromArg_02124948);
