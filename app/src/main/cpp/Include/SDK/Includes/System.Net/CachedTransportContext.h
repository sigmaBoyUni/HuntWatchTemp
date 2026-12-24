#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CachedTransportContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CachedTransportContext", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T binding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
			void set_binding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("binding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChannelBinding(int kind) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChannelBinding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kind);
			}
			
		};
	}
}
