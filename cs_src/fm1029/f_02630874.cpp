#include "paintsplash.h"

struct Opaque02630874 {
    u8 _opaque;
};

struct Obj78_02630874 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Obj78_02630874, mBase, 0x0);

struct ObjRet02630874 {
    u8 _pad0x78[0x78];
    gptr<Obj78_02630874> mObj0x78;
};

PAINTSPLASH_OFFSET(ObjRet02630874, mObj0x78, 0x78);

struct Self02630874 {
    u8 _pad0x30[0x30];
    be<u32> mStart0x30;
    be<u32> mEnd0x34;
};

PAINTSPLASH_OFFSET(Self02630874, mStart0x30, 0x30);
PAINTSPLASH_OFFSET(Self02630874, mEnd0x34, 0x34);

static f32 func_02630874(Self02630874* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02630874, f32, self, arg4);
    f32 constant;
    u32 start = (constant = *gabi::at<be<f32>>(0x10092784u), (u32)self->mStart0x30);
    if ((s32)start == 0)
        return constant;
    s32 diff = (s32)((u32)self->mEnd0x34 - start);
    if ((diff >> 2) == 0)
        return constant;
    ObjRet02630874* objRet = gabi::call<ObjRet02630874*>(0x02414A40u, gabi::at<Opaque02630874>(gabi::ea(self) + 0x10u));
    Obj78_02630874* obj78 = objRet->mObj0x78;
    if (gabi::ea(obj78) == 0)
        return constant;
    u32 rot = (arg4 & 0x00FFFFFFu) << 8;
    f32 first = gabi::call<f32>(0x02353C5Cu, gabi::at<Opaque02630874>((u32)obj78->mBase + rot));
    f32 second = gabi::call<f32>(0x023523C4u, gabi::at<Opaque02630874>((u32)obj78->mBase + rot));
    if (first > second)
        return second;
    return (first >= 0.0f) ? first : constant;
}

VERIFY(0x02630874, func_02630874);
