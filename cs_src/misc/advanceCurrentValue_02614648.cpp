#include "paintsplash.h"

struct AdvanceCurrentValue02614648 {
    u8 _pad0xF7[0xF7];
    be<u8> mLowByte0xF7;
    be<u8> mFlag0xF8;
    u8 _pad0xF9[3];
    be<f32> mCurrent0xFC;
    be<f32> mLimit0x100;
    be<s32> mFirstInt0x104;
    be<s32> mSecondInt0x108;
    be<s32> mResultInt0x10C;
    be<u32> mParam0x110;
    be<u8> mByte0x114;
};

PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mLowByte0xF7, 0xF7);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mFlag0xF8, 0xF8);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mCurrent0xFC, 0xFC);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mLimit0x100, 0x100);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mFirstInt0x104, 0x104);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mSecondInt0x108, 0x108);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mResultInt0x10C, 0x10C);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mParam0x110, 0x110);
PAINTSPLASH_OFFSET(AdvanceCurrentValue02614648, mByte0x114, 0x114);

static void advanceCurrentValue_02614648(AdvanceCurrentValue02614648* self)
{
    PAINTSPLASH_FUNC(0x02614648, void, self);
    if (!(self->mCurrent0xFC.get() < self->mLimit0x100.get())) {
        self->mResultInt0x10C = self->mSecondInt0x108.get(), self->mLowByte0xF7 = (u8)self->mResultInt0x10C.get(), (self->mCurrent0xFC.get() < self->mLimit0x100.get() ? 0 : (self->mFlag0xF8 = self->mByte0x114.get(), 0));
        return;
    }
    f32 increased = gabi::fadds_ppc(self->mCurrent0xFC.get(), 1.0f);
    f32 difference = gabi::fsubs_ppc(increased, self->mLimit0x100.get());
    f32 selected = (f32)ppc_fsel((f64)difference, (f64)increased, (f64)self->mLimit0x100.get());
    self->mCurrent0xFC = selected;
    f32 result = gabi::call<f32>(0x02412A80, self->mParam0x110.get(), (f32)self->mFirstInt0x104.get(), (f32)self->mSecondInt0x108.get(), selected, self->mLimit0x100.get());
    s32 converted = gabi::ftoi((f64)result);
    self->mResultInt0x10C = converted, self->mLowByte0xF7 = (u8)self->mResultInt0x10C.get(), (self->mCurrent0xFC.get() < self->mLimit0x100.get() ? 0 : (self->mFlag0xF8 = self->mByte0x114.get(), 0));
}

VERIFY(0x02614648, advanceCurrentValue_02614648);
