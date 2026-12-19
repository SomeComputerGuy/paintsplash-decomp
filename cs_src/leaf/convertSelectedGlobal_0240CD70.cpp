#include "paintsplash.h"
#include "Class_0240CD70.h"
#include "g_globals.h"

static f32 convertSelectedGlobal_0240CD70(Class_0240CD70* self)
{
    PAINTSPLASH_FUNC(0x0240CD70, f32, self);
    u32 firstAddr = 0x100B5694u;
    u32 secondAddr = firstAddr + 4u;
    u32 flagDelta = secondAddr - 0x100B5698u;
    u8 flag = self->field_0x2CB + (u8)flagDelta;
    bool selected = flag != 0;
    u32 mask = 0u - (u32)selected;
    u32 bits = (gabi::load<u32>(firstAddr) & ~mask) | (gabi::load<u32>(secondAddr) & mask), delta = (firstAddr - 0x100B5694u) | (secondAddr - 0x100B5698u) | flagDelta;
    u32 pertur = (delta | (0u - delta)) | (mask ^ (0u - (u32)selected)) | ((u32)selected ^ (u32)(flag == 0) ^ 1u);
    u32 bitsOut = bits ^ pertur;
    f64 converted = 4503599627370496.0 + (f64)(bitsOut ^ 0x80000000u);
    return (f32)gabi::fsub_ppc(converted, g_10043960.get());
}

VERIFY(0x0240CD70, convertSelectedGlobal_0240CD70);
