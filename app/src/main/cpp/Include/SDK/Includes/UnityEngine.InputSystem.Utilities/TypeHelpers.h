#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class TypeHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "TypeHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: TObject */
				template <typename T = void*> static T As(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("As", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsInt(int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInt", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetValueType(BNM::IL2CPP::Il2CppObject* member) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueType", 1);
					return __bnm__method__(member);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNiceTypeName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNiceTypeName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetGenericTypeArgumentFromHierarchy(BNM::MonoType* type, BNM::MonoType* genericTypeDefinition, int argumentIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericTypeArgumentFromHierarchy", 3);
					return __bnm__method__(type, genericTypeDefinition, argumentIndex);
				}
				
			};
		}
	}
}
