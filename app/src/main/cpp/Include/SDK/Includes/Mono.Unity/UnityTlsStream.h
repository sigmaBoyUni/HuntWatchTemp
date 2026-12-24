#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class UnityTlsStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "UnityTlsStream", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: Mono.Net.Security.MobileTlsContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateContext(BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
			}
			
		};
	}
}
