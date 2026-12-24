#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class UserAgeCategory

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "UserAgeCategory", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.UserAccountAgeCategory> */
			template <typename T = void* /*GENERICTYPE*/> static T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Report(int age_category) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Report", 1);
				return __bnm__method__(age_category);
			}
			
		};
	}
}
