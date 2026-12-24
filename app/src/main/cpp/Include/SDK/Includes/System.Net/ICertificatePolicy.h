#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ICertificatePolicy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ICertificatePolicy", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckValidationResult(BNM::IL2CPP::Il2CppObject* srvPoint, BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* request, int certificateProblem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckValidationResult", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srvPoint, certificate, request, certificateProblem);
			}
			
		};
	}
}
