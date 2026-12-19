#include "paintsplash.h"
#include "Class_0230F3E4.h"
#include "g_globals.h"

struct LinkedObject0230F158 {
    u8 _pad0x200[0x200];
    be<f32> mField0x200;
    be<f32> mField0x204;
};

PAINTSPLASH_OFFSET(LinkedObject0230F158, mField0x204, 0x204);

static constexpr u32 kTargetGlobalAddress0230F158 = 0x100B5EF0u;

static void applyClampedMeterBonus_0230F158(Class_0230F3E4* self)
{
    PAINTSPLASH_FUNC(0x0230F158, void, self);
    u32 target = gabi::call<u32>(0x02323844, gabi::load<u32>(kTargetGlobalAddress0230F158));
    if (target == 0u) return;
    LinkedObject0230F158* linked = gabi::call<LinkedObject0230F158*>(0x02306A94, self);
    self->field_0x10 = gabi::fadds_ppc(self->field_0x10.get(), linked->mField0x200.get());
    f32 remaining = gabi::call<f32>(0x02260AF4, target);
    remaining = gabi::fsubs_ppc(remaining, self->field_0x10.get());
    gabi::call<void>(0x02262F08, target, remaining);
    f32 bonus = gabi::call<f32>(0x0225BD28, target);
    linked = gabi::call<LinkedObject0230F158*>(0x02306A94, self);
    bonus = gabi::fsubs_ppc(bonus, linked->mField0x204.get());
    bonus = bonus < g_10036588.get() ? g_10036588.get() : bonus;
    gabi::call<void>(0x02262FE0, target, bonus);
    gabi::call<void>(0x02263080, target, bonus);
}

VERIFY(0x0230F158, applyClampedMeterBonus_0230F158);
