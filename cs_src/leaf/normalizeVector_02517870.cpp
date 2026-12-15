#include "paintsplash.h"

struct Vec4f02517870 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct Vec3f02517870 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Matrix02517870 {
    u8 _pad0x3C[0x3C];
    be<f32> mFloat0x3C;
    u8 _pad0x10[0xC];
    be<f32> mFloat4C;
    u8 _pad0xC[0xC];
    be<f32> mFloat5C;
};

struct FlagObj02517870 {
    u8 _pad0x14[0x14];
    be<u32> mWord0x14;
};

PAINTSPLASH_OFFSET(Vec4f02517870, mWord0x0, 0);
PAINTSPLASH_OFFSET(Vec4f02517870, mWord0x4, 4);
PAINTSPLASH_OFFSET(Vec4f02517870, mWord0x8, 8);
PAINTSPLASH_OFFSET(Vec4f02517870, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(Matrix02517870, mFloat0x3C, 0x3C);
PAINTSPLASH_OFFSET(Matrix02517870, mFloat4C, 0x4C);
PAINTSPLASH_OFFSET(Matrix02517870, mFloat5C, 0x5C);
PAINTSPLASH_OFFSET(FlagObj02517870, mWord0x14, 0x14);

static constexpr u32 kFlagSlot02517870 = 0x100B5F3Cu;

static void normalizeVector_02517870(Vec3f02517870* out, Vec4f02517870* input, u32 index)
{
    PAINTSPLASH_FUNC(0x02517870, void, out, input, index);
    gabi::NativeFrame<0x50u> frame;
    Vec4f02517870* buf = gabi::at<Vec4f02517870>(frame + 8u);
    buf->mWord0x0 = input->mWord0x0, buf->mWord0x4 = input->mWord0x4, buf->mWord0x8 = input->mWord0x8, buf->mWord0xC = input->mWord0xC;
    u32 first = gabi::call<u32>(0x0226DBCC, buf);
    u32 second = gabi::call<u32>(0x0225A598, first);
    Matrix02517870* matrix = gabi::at<Matrix02517870>(second + ((index << 2) & ~3u));
    f32 x = matrix->mFloat0x3C, y = matrix->mFloat4C, z = matrix->mFloat5C, sentinel = gabi::load<f32>(0x1006C3BCu);
    if (!(x == sentinel && y == sentinel && z == sentinel)) {
        f32 lenSq = gabi::fmadds(z, z, gabi::fmadds(x, x, gabi::fmuls_ppc(y, y)));
        f32 len = gabi::call<f32>(0x0274C924, lenSq);
        f32 factor = gabi::fdivs_ppc(gabi::load<f32>(0x1006C3FCu), len);
        x = gabi::fmuls_ppc(x, factor), z = gabi::fmuls_ppc(z, factor), y = gabi::fmuls_ppc(y, factor);
    }
    u32 flagAddr = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kFlagSlot02517870));
    gabi::at<FlagObj02517870>(flagAddr)->mWord0x14 = 1, out->mZ = z, out->mY = y, out->mX = x;
}

VERIFY(0x02517870, normalizeVector_02517870);
