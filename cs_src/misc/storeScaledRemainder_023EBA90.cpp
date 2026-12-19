#include "paintsplash.h"
#include "Class_023EBA90.h"
#include "g_globals.h"

struct Src023EBA90 {
    be<u32> mValue;
};

static void storeScaledRemainder_023EBA90(Class_023EBA90* dst, Src023EBA90* src)
{
    PAINTSPLASH_FUNC(0x023EBA90, void, dst, src);
    const u32 remainder = src->mValue % 20;
    f64 value = (f64)(remainder + 1);
    value = gabi::fdiv_ppc(value, g_100432E0.get());
    dst->field_0x2C = gabi::f32_from_fpr(value);
}

VERIFY(0x023EBA90, storeScaledRemainder_023EBA90);
