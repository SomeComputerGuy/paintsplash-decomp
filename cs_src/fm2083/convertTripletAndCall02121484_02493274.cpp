#include "paintsplash.h"

struct ScaledObj02493274 {
    u8 _pad0x164[0x164];
    be<f32> mScale0x164;
};

struct Holder02493274 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

struct HolderEntry02493274 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

struct Singleton02493274 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ScaledObj02493274, mScale0x164, 0x164);
PAINTSPLASH_OFFSET(Holder02493274, mField0x88, 0x88);
PAINTSPLASH_OFFSET(HolderEntry02493274, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Singleton02493274, mField0x14, 0x14);

static u32 scaledValue02493274(u32 raw, ScaledObj02493274* obj)
{
    u64 bits = (0x43300000ull << 32) | (raw ^ 0x80000000u);
    f64 magic;
    __builtin_memcpy(&magic, &bits, 8);
    f64 offset = gabi::load<f64>(0x100540E8u);
    f32 numerator = (f32)gabi::fsub_ppc(magic, offset);
    f32 quotient = gabi::fdivs_ppc(numerator, (f32)obj->mScale0x164);
    return (u32)gabi::ftoi((f64)quotient);
}

static void convertTripletAndCall02121484_02493274(u32 self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02493274, void, self, arg4, arg5, arg6);
    ScaledObj02493274* obj = gabi::call<ScaledObj02493274*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    gabi::call<void>(0x02121484, gabi::at<HolderEntry02493274>(gabi::at<Holder02493274>(gabi::load<u32>(0x100B5F40u))->mField0x88.get())->mField0x30.get(), scaledValue02493274(arg4, obj), scaledValue02493274(arg5, obj), scaledValue02493274(arg6, obj));
    gabi::at<Singleton02493274>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
}

VERIFY(0x02493274, convertTripletAndCall02121484_02493274);
