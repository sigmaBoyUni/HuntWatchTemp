#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class PropertyInfoExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "PropertyInfoExtensions", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAutoProperty(BNM::IL2CPP::Il2CppObject* propInfo, bool allowVirtual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAutoProperty", 2);
					return __bnm__method__(propInfo, allowVirtual);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAliasProperty(BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAliasProperty", 1);
					return __bnm__method__(propertyInfo);
				}
				/* @brief Orig Type: System.Reflection.PropertyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeAliasProperty(BNM::IL2CPP::Il2CppObject* propertyInfo, bool throwOnNotAliased) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeAliasProperty", 2);
					return __bnm__method__(propertyInfo, throwOnNotAliased);
				}
				
			};
		}
	}
}
