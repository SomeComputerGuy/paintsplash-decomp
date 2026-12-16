#include "paintsplash.h"

struct ScaledObj0249376C {
    u8 _pad0x164[0x164];
    be<f32> mScale0x164;
};

struct Holder0249376C {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

struct HolderEntry0249376C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

struct Singleton0249376C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ScaledObj0249376C, mScale0x164, 0x164);
PAINTSPLASH_OFFSET(Holder0249376C, mField0x88, 0x88);
PAINTSPLASH_OFFSET(HolderEntry0249376C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Singleton0249376C, mField0x14, 0x14);

static u32 scaledValue0249376C(u32 raw, ScaledObj0249376C* obj)
{
    u64 bits = (0x43300000ull << 32) | (raw ^ 0x80000000u);
    f64 magic;
    __builtin_memcpy(&magic, &bits, 8);
    f64 offset = gabi::load<f64>(0x100540E8u);
    f32 numerator = (f32)gabi::fsub_ppc(magic, offset);
    f32 quotient = gabi::fdivs_ppc(numerator, (f32)obj->mScale0x164);
    return (u32)gabi::ftoi((f64)quotient);
}

static void convertTripletAndCall0211FCEC_0249376C(u32 self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0249376C, void, self, arg4, arg5, arg6);
    ScaledObj0249376C* obj = gabi::call<ScaledObj0249376C*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    gabi::call<void>(0x0211FCEC, gabi::at<HolderEntry0249376C>(gabi::at<Holder0249376C>(gabi::load<u32>(0x100B5F40u))->mField0x88.get())->mField0x34.get(), scaledValue0249376C(arg5, obj), scaledValue0249376C(arg4, obj), scaledValue0249376C(arg6, obj));
    gabi::at<Singleton0249376C>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
}

VERIFY(0x0249376C, convertTripletAndCall0211FCEC_0249376C);
