#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Entitlements

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Entitlements", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsUserEntitledToApplication() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUserEntitledToApplication", 0);
				return __bnm__method__();
			}
			
		};
	}
}
