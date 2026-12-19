#include "paintsplash.h"
#include "Class_022ACC50.h"
#include "g_globals.h"
struct Src022ACAD0 {
    u8 _pad0x0[0x28C];
    be<f32> mField0x28C;
    u8 _pad0x290[0xCC];
    be<f32> mField0x35C;
    u8 _pad0x360[0x1C4];
    be<u32> mField0x524;
    u8 _pad0x528[0x22];
    be<u8> mField0x54A;
};
PAINTSPLASH_OFFSET(Src022ACAD0, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Src022ACAD0, mField0x35C, 0x35C);
PAINTSPLASH_OFFSET(Src022ACAD0, mField0x524, 0x524);
PAINTSPLASH_OFFSET(Src022ACAD0, mField0x54A, 0x54A);
static void updateClampedFloat_022ACAD0(Class_022ACC50* obj, Src022ACAD0* arg2)
{
    PAINTSPLASH_FUNC(0x022ACAD0, void, obj, arg2);
    if (obj->field_0x2E.get() == 0u) {
        return;
    }
    f32 savedF1 = gabi::call<f32>(0x0225D490, arg2); u32 ptrWord = g_100B5F30.get(); f32 v13 = obj->field_0x30; f32 v0a = gabi::load<f32>(ptrWord + 0x88u); f32 v31 = g_1002DDA8.get(); f32 v13b = gabi::fadds_ppc(v13, v0a); f32 v11 = g_100B4D4C.get(); obj->field_0x30 = v13b; f32 v9 = g_100B4D50.get(); f32 v0 = gabi::fmuls_ppc(v31, v9); f32 v30 = gabi::fmadds(v13b, v11, v0); f32 fdiff = gabi::fsubs_ppc(v30, v31); u32 diffBits; __builtin_memcpy(&diffBits, &fdiff, sizeof(diffBits)); bool notLess = (fdiff != fdiff) || ((diffBits & 0x80000000u) == 0u) || (fdiff == (fdiff - fdiff));
    if (notLess) {
        v30 = v31;
    }
    f64 constD = g_1002DDB0.get(); u64 magicBits = (0x43300000ull << 32) | (u64)g_1009D368.get();
    f64 magicValue;
    __builtin_memcpy(&magicValue, &magicBits, sizeof(magicValue)); f32 f8s = gabi::f32_from_fpr(gabi::fsub_ppc(magicValue, constD)); f32 f12 = gabi::fdivs_ppc(f8s, v31); f32 f1new = gabi::fmuls_ppc(v30, f12); Pair32 pairRes = gabi::call<Pair32>(0x0274DB88, f1new); f64 constD2 = g_1002DDB0.get(); u64 magicBits2 = (0x43300000ull << 32) | (u64)(pairRes.r4 & 0x00FFFFFFu);
    f64 magicValue2;
    __builtin_memcpy(&magicValue2, &magicBits2, sizeof(magicValue2)); f32 f11s = gabi::f32_from_fpr(gabi::fsub_ppc(magicValue2, constD2)); u32 rot = ((pairRes.r4 << 12) | (pairRes.r4 >> 20)) & 0xFF0u; f32 v13c = gabi::load<f32>(0x1009D7A4u + rot + 4u); f32 v0b = g_1002DDB8.get(); f32 f11b = gabi::fmuls_ppc(v13c, f11s); f32 v8c = gabi::load<f32>(0x1009D7A4u + rot); f32 f12b = gabi::fmadds(f11b, v0b, v8c); f32 v9b = obj->field_0x34; f32 f13d = gabi::fmuls_ppc(f12b, savedF1); f32 v10c = g_100B4D54.get(); f32 f1final = gabi::fnmsubs(f13d, v10c, v9b);
    gabi::call<void>(0x02262F08, arg2, f1final);
    if (notLess) {
        obj->field_0x2E = 0u;
    }
}
VERIFY(0x022ACAD0, updateClampedFloat_022ACAD0);
