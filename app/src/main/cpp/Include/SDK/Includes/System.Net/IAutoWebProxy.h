#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IAutoWebProxy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IAutoWebProxy", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.ProxyChain */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxies(BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxies", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			
		};
	}
}
