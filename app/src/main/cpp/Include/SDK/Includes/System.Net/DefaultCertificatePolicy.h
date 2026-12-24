#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DefaultCertificatePolicy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DefaultCertificatePolicy", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckValidationResult(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* request, int certificateProblem) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckValidationResult", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, certificate, request, certificateProblem);
			}
			
		};
	}
}
