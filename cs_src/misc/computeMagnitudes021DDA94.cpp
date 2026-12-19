#include "paintsplash.h"
#include "g_globals.h"

struct Obj021DDA94 {
    u8 _pad0x60[0x60];
    be<f32> mValues0x60[3];
    be<f32> mValues0x6C[3];
    u8 _pad0x78[0xC];
    be<f32> mResults0x84[3];
    be<f32> mField0x90;
};

PAINTSPLASH_OFFSET(Obj021DDA94, mValues0x60, 0x60);
PAINTSPLASH_OFFSET(Obj021DDA94, mValues0x6C, 0x6C);
PAINTSPLASH_OFFSET(Obj021DDA94, mResults0x84, 0x84);
PAINTSPLASH_OFFSET(Obj021DDA94, mField0x90, 0x90);

static f32 scaledAbsDifference021DDA94(f32 second, f32 first, f32 limit)
{
    return std::fabs(gabi::fmuls_ppc(gabi::fsubs_ppc(second, first), limit));
}

static void computeMagnitudes021DDA94(Obj021DDA94* self)
{
    PAINTSPLASH_FUNC(0x021DDA94, void, self);
    f32 limit = g_10021BEC.get();
    self->mResults0x84[0] = scaledAbsDifference021DDA94(self->mValues0x6C[0].get(), self->mValues0x60[0].get(), limit); self->mResults0x84[1] = scaledAbsDifference021DDA94(self->mValues0x6C[1].get(), self->mValues0x60[1].get(), limit); self->mResults0x84[2] = scaledAbsDifference021DDA94(self->mValues0x6C[2].get(), self->mValues0x60[2].get(), limit);
    f32 middle = gabi::fmuls_ppc(self->mResults0x84[1].get(), self->mResults0x84[1].get());
    f32 first = gabi::fmadds(self->mResults0x84[0].get(), self->mResults0x84[0].get(), middle);
    f32 last = gabi::fmadds(self->mResults0x84[2].get(), self->mResults0x84[2].get(), first);
    self->mField0x90 = gabi::call<f32>(0x0274C924, last);
}

VERIFY(0x021DDA94, computeMagnitudes021DDA94);
