#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class CSharpCodeHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "CSharpCodeHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsProperIdentifier(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProperIdentifier", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsEmptyOrProperIdentifier(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEmptyOrProperIdentifier", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsEmptyOrProperNamespaceName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEmptyOrProperNamespaceName", 1);
					return __bnm__method__(name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T MakeIdentifier(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* suffix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeIdentifier", 2);
					return __bnm__method__(name, suffix);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T MakeTypeName(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* suffix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeTypeName", 2);
					return __bnm__method__(name, suffix);
				}
				
			};
		}
	}
}
