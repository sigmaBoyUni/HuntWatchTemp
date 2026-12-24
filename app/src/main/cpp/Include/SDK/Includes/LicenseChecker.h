#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LicenseChecker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LicenseChecker", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSuccess(int64_t issueTime, int64_t expirationTime, int latestVersion, bool updateRequired) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSuccess", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](issueTime, expirationTime, latestVersion, updateRequired);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFailure(int errorCode, BNM::Structures::Mono::String* errorMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFailure", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorCode, errorMessage);
		}
		
	};
}
