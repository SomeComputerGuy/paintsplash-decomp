#include "paintsplash.h"
#include "Class_02423ECC.h"
#include "g_globals.h"

static void func_02423ECC(Class_02423ECC* arg0)
{
    PAINTSPLASH_FUNC(0x02423ECC, void, arg0);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f9;

    temp_f11 = arg0->field_0x8.get(); temp_f9 = arg0->field_0x14.get(); temp_f0 = g_100464D4.get();
    if (temp_f11 > temp_f9) {
        arg0->field_0x8 = gabi::fsubs_ppc(temp_f11, temp_f9);
        if (arg0->field_0xC.get() > arg0->field_0x14.get()) {
            arg0->field_0xC = gabi::fsubs_ppc(arg0->field_0xC.get(), arg0->field_0x14.get());
            return;
        }
        goto block_8;
    }
    if (temp_f11 < -temp_f9) {
        arg0->field_0x8 = gabi::fadds_ppc(temp_f11, temp_f9);
        if (arg0->field_0xC.get() > arg0->field_0x14.get()) {
            arg0->field_0xC = gabi::fsubs_ppc(arg0->field_0xC.get(), arg0->field_0x14.get());
            return;
        }
        goto block_8;
    }
    arg0->field_0x8 = temp_f0;
    if (arg0->field_0xC.get() > arg0->field_0x14.get()) {
        arg0->field_0xC = gabi::fsubs_ppc(arg0->field_0xC.get(), arg0->field_0x14.get());
        return;
    }
block_8:
    if (arg0->field_0xC.get() < -arg0->field_0x14.get()) {
        arg0->field_0xC = gabi::fadds_ppc(arg0->field_0xC.get(), arg0->field_0x14.get());
        return;
    }
    arg0->field_0xC = temp_f0;
}

VERIFY(0x02423ECC, func_02423ECC);
