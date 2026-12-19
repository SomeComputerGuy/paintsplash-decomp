#include "paintsplash.h"
#include "Class_0233045C.h"
#include "g_globals.h"

struct GlobalObject0233045C {
    u8 _pad0x88[0x88];
    be<f32> mFloat0x88;
};

struct FloatTriple0233045C {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct ResultObject0233045C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct FrameVec0233045C {
    be<f32> mFloat0x0;
    be<f32> mFloat0x4;
    u8 _pad0x8[4];
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
    u8 _pad0x14[4];
    be<f32> mFloat0x18;
    be<f32> mFloat0x1C;
};

PAINTSPLASH_OFFSET(GlobalObject0233045C, mFloat0x88, 0x88);
PAINTSPLASH_OFFSET(FrameVec0233045C, mFloat0xC, 0xC);
PAINTSPLASH_OFFSET(FrameVec0233045C, mFloat0x18, 0x18);

static constexpr u32 kGlobalSlot0233045C = 0x100B5F30u;

static void updateObjectFloats_0233045C(Class_0233045C* object)
{
    PAINTSPLASH_FUNC(0x0233045C, void, object);
    gabi::NativeFrame<0x48u> frame;
    u8 flagByte = object->field_0xB5F;
    u32 globalObjectAddr = ((void)flagByte, gabi::load<u32>(kGlobalSlot0233045C));
    f32 constant = ((void)flagByte, gabi::at<GlobalObject0233045C>(globalObjectAddr)->mFloat0x88);
    if (((void)constant, flagByte) != 0) return;
    u32 triple288Addr = gabi::call<u32>(0x022613F0u, object);
    u32 triple294Addr = gabi::call<u32>(0x02262FC8u, object);
    FloatTriple0233045C *triple288 = gabi::at<FloatTriple0233045C>(triple288Addr), *triple294 = gabi::at<FloatTriple0233045C>(triple294Addr);
    FrameVec0233045C* frameVec = ((void)triple288, gabi::at<FrameVec0233045C>(frame + 8u));
    frameVec->mFloat0x0 = triple288->mField0x0, frameVec->mFloat0x4 = triple288->mField0x4, frameVec->mFloat0xC = triple294->mField0x0, frameVec->mFloat0x10 = triple294->mField0x4;
    f32 diff0 = gabi::fsubs_ppc(frameVec->mFloat0x0, frameVec->mFloat0xC), diff1 = gabi::fsubs_ppc(frameVec->mFloat0x4, frameVec->mFloat0x10), diffThird = gabi::fsubs_ppc(triple288->mField0x8, triple294->mField0x8);
    frameVec->mFloat0x18 = diff0, frameVec->mFloat0x1C = diff1;
    f32 loadedDiff = frameVec->mFloat0x18, square = gabi::fmuls_ppc(diffThird, diffThird);
    f32 combined = gabi::fmadds(loadedDiff, loadedDiff, square);
    f32 approx = gabi::call<f32>(0x0274C924u, combined);
    f32 scaled = gabi::fmuls_ppc(object->field_0xB50, constant), global = g_1003834C.get(), threshold = gabi::fmuls_ppc(scaled, global);
    if (approx > threshold) return;
    u32 resultAddr = gabi::call<u32>(0x02412948u);
    ResultObject0233045C* result = gabi::at<ResultObject0233045C>(resultAddr);
    object->field_0x9BC = result->mField0x0, object->field_0x9C0 = result->mField0x4, object->field_0xB50 = g_10038010.get(), object->field_0x9C4 = result->mField0x8, object->field_0xB5C = 1;
}

VERIFY(0x0233045C, updateObjectFloats_0233045C);
