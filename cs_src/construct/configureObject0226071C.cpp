#include "paintsplash.h"

static void configureObject0226071C(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0226071C, void, self, arg2);
    const u32 flagAddress = 0x100D2800u;
    const u32 globalObject = 0x100D28CCu;
    if (gabi::load<u32>(self + 0x55Cu) != 0u) {
        if (gabi::load<u32>(flagAddress) == 0u) {
            u32 globalWord = gabi::load<u32>(0x1002A058u);
            gabi::store<u32>(flagAddress, 1u);
            gabi::call<void>(0x02254860, globalObject, 0x1002A60Cu, globalWord);
            gabi::call<void>(0x0274626C, 0x100B4950u);
        }
        if (gabi::load<u32>(self + 0x55Cu) != globalObject) {
            gabi::call<void>(0x02260694, self, arg2, 0u);
            return;
        }
    }
    if (gabi::load<u32>(flagAddress) != 0u) {
        u32 globalWord = gabi::load<u32>(0x1002A058u);
        gabi::store<u32>(self + 0x508u, arg2);
        gabi::store<u32>(self + 0x55Cu, globalObject);
        gabi::store<u32>(self + 0x50Cu, 0x1002A678u);
        gabi::store<u32>(self + 0x560u, arg2);
        gabi::store<u32>(self + 0x514u, globalWord);
        gabi::store<u32>(self + 0x510u, gabi::load<u32>(arg2 + 0x20u));
        return;
    }
    {
        u32 globalWord = gabi::load<u32>(0x1002A058u);
        gabi::store<u32>(flagAddress, 1u);
        gabi::call<void>(0x02254860, globalObject, 0x1002A60Cu, globalWord);
        gabi::call<void>(0x0274626C, 0x100B4950u);
        gabi::store<u32>(self + 0x55Cu, globalObject);
        gabi::store<u32>(self + 0x560u, arg2);
        gabi::store<u32>(self + 0x50Cu, 0x1002A678u);
        gabi::store<u32>(self + 0x514u, globalWord);
        gabi::store<u32>(self + 0x508u, arg2);
        gabi::store<u32>(self + 0x510u, gabi::load<u32>(arg2 + 0x20u));
    }
}

VERIFY(0x0226071C, configureObject0226071C);
