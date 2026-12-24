#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class UserAccountAgeCategory : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "UserAccountAgeCategory", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: Oculus.Platform.AccountAgeCategory */
				template <typename T = int> T AgeCategory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AgeCategory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.AccountAgeCategory */
				void set_AgeCategory(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AgeCategory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
