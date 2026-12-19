#include "paintsplash.h"
#include "Class_0226071C.h"
#include "g_globals.h"

static void configureObject0226071C(Class_0226071C* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0226071C, void, self, arg2);
    const u32 flagAddress = 0x100D2800u;
    const u32 globalObject = 0x100D28CCu;
    if (self->field_0x55C.get() != 0u) {
        if (gabi::load<u32>(flagAddress) == 0u) {
            u32 globalWord = g_1002A058.get();
            gabi::store<u32>(flagAddress, 1u);
            gabi::call<void>(0x02254860, globalObject, 0x1002A60Cu, globalWord);
            gabi::call<void>(0x0274626C, 0x100B4950u);
        }
        if (self->field_0x55C.get() != globalObject) {
            gabi::call<void>(0x02260694, gabi::ea(self), arg2, 0u);
            return;
        }
    }
    if (gabi::load<u32>(flagAddress) != 0u) {
        u32 globalWord = g_1002A058.get();
        gabi::store<u32>(gabi::ea(self) + 0x508u, arg2);
        gabi::store<u32>(gabi::ea(self) + 0x55Cu, globalObject);
        gabi::store<u32>(gabi::ea(self) + 0x50Cu, 0x1002A678u);
        gabi::store<u32>(gabi::ea(self) + 0x560u, arg2);
        gabi::store<u32>(gabi::ea(self) + 0x514u, globalWord);
        gabi::store<u32>(gabi::ea(self) + 0x510u, gabi::load<u32>(arg2 + 0x20u));
        return;
    }
    {
        u32 globalWord = g_1002A058.get();
        gabi::store<u32>(flagAddress, 1u);
        gabi::call<void>(0x02254860, globalObject, 0x1002A60Cu, globalWord);
        gabi::call<void>(0x0274626C, 0x100B4950u);
        gabi::store<u32>(gabi::ea(self) + 0x55Cu, globalObject);
        gabi::store<u32>(gabi::ea(self) + 0x560u, arg2);
        gabi::store<u32>(gabi::ea(self) + 0x50Cu, 0x1002A678u);
        gabi::store<u32>(gabi::ea(self) + 0x514u, globalWord);
        gabi::store<u32>(gabi::ea(self) + 0x508u, arg2);
        gabi::store<u32>(gabi::ea(self) + 0x510u, gabi::load<u32>(arg2 + 0x20u));
    }
}

VERIFY(0x0226071C, configureObject0226071C);
