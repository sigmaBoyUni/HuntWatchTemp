#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class TransportContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "TransportContext", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetChannelBinding(int kind) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChannelBinding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kind);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Security.Authentication.ExtendedProtection.TokenBinding> */
			template <typename T = void* /*GENERICTYPE*/> T GetTlsTokenBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTlsTokenBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
