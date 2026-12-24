#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class ISystemDependencyProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "ISystemDependencyProvider", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: Mono.ISystemCertificateProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CertificateProvider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CertificateProvider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
