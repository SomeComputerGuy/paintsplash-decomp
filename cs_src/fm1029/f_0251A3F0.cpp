#include "paintsplash.h"

struct VecOut0251A3F0 {
    be<f32> field0x00;
    be<f32> field0x04;
    be<f32> field0x08;
};

struct In4Src0251A3F0 {
    be<u32> field0x00;
    be<u32> field0x04;
    be<u32> field0x08;
    be<u32> field0x0C;
};

struct Holder0251A3F0 {
    u8 _pad0x13C[0x13C];
    be<u32> field0x13C;
};

struct Obj0251A3F0 {
    u8 _pad0x24[0x24];
    gptr<Holder0251A3F0> holder;
};

struct Mat0251A3F0 {
    u8 _pad0x00[8];
    be<f32> field0x08;
    u8 _pad0x0C[0x0C];
    be<f32> field0x18;
    u8 _pad0x1C[0x0C];
    be<f32> field0x28;
};

struct In40251A3F0 {
    be<u32> field0x00;
    be<u32> field0x04;
    be<u32> field0x08;
    be<u32> field0x0C;
};

PAINTSPLASH_OFFSET(VecOut0251A3F0, field0x08, 0x08);
PAINTSPLASH_OFFSET(In4Src0251A3F0, field0x0C, 0x0C);
PAINTSPLASH_OFFSET(Holder0251A3F0, field0x13C, 0x13C);
PAINTSPLASH_OFFSET(Obj0251A3F0, holder, 0x24);
PAINTSPLASH_OFFSET(Mat0251A3F0, field0x18, 0x18);
PAINTSPLASH_OFFSET(Mat0251A3F0, field0x28, 0x28);

static void func_0251A3F0(VecOut0251A3F0* out, In4Src0251A3F0* in4, void* arg5)
{
    PAINTSPLASH_FUNC(0x0251A3F0, void, out, in4, arg5);
    gabi::FrameLocal<In40251A3F0> local(offsetof(In40251A3F0, field0x08));
    (local->field0x00 = (u32)in4->field0x00, local->field0x04 = (u32)in4->field0x04, local->field0x08 = (u32)in4->field0x08, local->field0x0C = (u32)in4->field0x0C, 0u);
    void* node = gabi::call<void*>(0x0226DBCC, local.get());
    Obj0251A3F0* obj = gabi::call<Obj0251A3F0*>(0x0225A598, node);
    Holder0251A3F0* holder = obj->holder.get();
    void* xf = (holder, gabi::call<void*>(0x0211E564, arg5));
    u32 fn = (u32)holder->field0x13C;
    Mat0251A3F0* mat = gabi::call_ptr<Mat0251A3F0*>(fn, obj, xf);
    f32 thr = gabi::load<f32>(0x1006C3BCu), x = (thr, (f32)mat->field0x08), y = (x, (f32)mat->field0x18), z = (y, (f32)mat->field0x28);
    if (!(x == thr && y == thr && z == thr)) {
        f32 len2a = gabi::fmuls_ppc(y, y);
        f32 len2b = gabi::fmadds(x, x, len2a);
        f32 sum = gabi::fmadds(z, z, len2b);
        f32 len = gabi::call<f32>(0x0274C924, sum), one = (len, gabi::load<f32>(0x1006C3FCu)), scale = (one, gabi::fdivs_ppc(one, len));
        (x = gabi::fmuls_ppc(x, scale), z = gabi::fmuls_ppc(z, scale), y = gabi::fmuls_ppc(y, scale), 0u);
    }
    (out->field0x04 = y, out->field0x08 = z, out->field0x00 = x, 0u);
}

VERIFY(0x0251A3F0, func_0251A3F0);
