#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class MethodInfoExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "MethodInfoExtensions", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetFullName(BNM::IL2CPP::Il2CppObject* method, BNM::Structures::Mono::String* extensionMethodPrefix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullName", 2);
					return __bnm__method__(method, extensionMethodPrefix);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetParamsNames(BNM::IL2CPP::Il2CppObject* method) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParamsNames", 1);
					return __bnm__method__(method);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetFullName_1(BNM::IL2CPP::Il2CppObject* method) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullName", 1);
					return __bnm__method__(method);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsExtensionMethod(BNM::IL2CPP::Il2CppObject* method) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsExtensionMethod", 1);
					return __bnm__method__(method);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAliasMethod(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAliasMethod", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeAliasMethod(BNM::IL2CPP::Il2CppObject* methodInfo, bool throwOnNotAliased) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeAliasMethod", 2);
					return __bnm__method__(methodInfo, throwOnNotAliased);
				}
				
			};
		}
	}
}
