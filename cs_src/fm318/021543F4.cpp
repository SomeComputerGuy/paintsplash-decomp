#include "paintsplash.h"
#include "Class_021543F4.h"

static void init021543F4(Class_021543F4* self)
{
    PAINTSPLASH_FUNC(0x021543F4, void, self);
    u8* first = gabi::call<u8*>(0x0215F444, 0u, gabi::at<u8>(self->field_0x1E8)); gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(first) + 0x4u)->get() + 0x1Cu)->get(), first); u8* createdFirst = gabi::call<u8*>(0x02413E40, 8u, 4u, 0x6C697665u); u32 storedFirst = gabi::ea(createdFirst); if (storedFirst != 0u) { storedFirst = gabi::call<u32>(0x02134E80, createdFirst, first); }
    self->field_0xB9C = storedFirst; self->mCounter0xBAC = self->mCounter0xBAC + 1u;
    u8* second = gabi::call<u8*>(0x0215D08C, 0u, gabi::at<u8>(self->field_0x1E8)); gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(second) + 0x4u)->get() + 0x1Cu)->get(), second); u8* createdSecond = gabi::call<u8*>(0x02413E40, 8u, 4u, 0x6C697665u); u32 storedSecond = gabi::ea(createdSecond); if (storedSecond != 0u) { storedSecond = gabi::call<u32>(0x02134E80, createdSecond, second); }
    self->field_0xBA0 = storedSecond; self->mCounter0xBAC = self->mCounter0xBAC + 1u;
    u8* third = gabi::call<u8*>(0x0215CE10, 0u, gabi::at<u8>(self->field_0x1E8)); gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(third) + 0x4u)->get() + 0x1Cu)->get(), third); u8* createdThird = gabi::call<u8*>(0x02413E40, 8u, 4u, 0x6C697665u); u32 storedThird = gabi::ea(createdThird); if (storedThird != 0u) { storedThird = gabi::call<u32>(0x02134E80, createdThird, third); }
    self->field_0xBA4 = storedThird; self->mCounter0xBAC = self->mCounter0xBAC + 1u;
    u8* fourth = gabi::call<u8*>(0x0215EBE8, 0u, gabi::at<u8>(self->field_0x1E8)); gabi::call_ptr<void>(gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(fourth) + 0x4u)->get() + 0x1Cu)->get(), fourth); u8* createdFourth = gabi::call<u8*>(0x02413E40, 8u, 4u, 0x6C697665u); u32 storedFourth = gabi::ea(createdFourth); if (storedFourth != 0u) { storedFourth = gabi::call<u32>(0x02134E80, createdFourth, fourth); }
    self->field_0xBA8 = storedFourth; self->mCounter0xBAC = self->mCounter0xBAC + 1u;
}

VERIFY(0x021543F4, init021543F4);
