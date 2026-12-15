#include "paintsplash.h"

struct AdvanceCurrentValue021A8A54 {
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

PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mLowByte0xF7, 0xF7);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mFlag0xF8, 0xF8);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mCurrent0xFC, 0xFC);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mLimit0x100, 0x100);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mFirstInt0x104, 0x104);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mSecondInt0x108, 0x108);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mResultInt0x10C, 0x10C);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mParam0x110, 0x110);
PAINTSPLASH_OFFSET(AdvanceCurrentValue021A8A54, mByte0x114, 0x114);

static void advanceCurrentValue_021A8A54(AdvanceCurrentValue021A8A54* self)
{
    PAINTSPLASH_FUNC(0x021A8A54, void, self);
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

VERIFY(0x021A8A54, advanceCurrentValue_021A8A54);
