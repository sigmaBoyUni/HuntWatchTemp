#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class FieldInfoExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "FieldInfoExtensions", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAliasField(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAliasField", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: System.Reflection.FieldInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeAliasField(BNM::IL2CPP::Il2CppObject* fieldInfo, bool throwOnNotAliased) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeAliasField", 2);
					return __bnm__method__(fieldInfo, throwOnNotAliased);
				}
				
			};
		}
	}
}
