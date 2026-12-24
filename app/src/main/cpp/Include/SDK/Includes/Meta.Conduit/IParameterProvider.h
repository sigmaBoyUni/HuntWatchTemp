#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class IParameterProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "IParameterProvider", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_AllParameterNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllParameterNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateParametersFromNode(BNM::IL2CPP::Il2CppObject* responseNode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateParametersFromNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateRoles(void* /*GENERICTYPE*/ parameterToRoleMap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateRoles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterToRoleMap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddParameter(BNM::Structures::Mono::String* parameterName, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterName, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsParameter(BNM::IL2CPP::Il2CppObject* parameter, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameter, log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddCustomType(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCustomType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetParameterValue(BNM::IL2CPP::Il2CppObject* formalParameter, void* /*GENERICTYPE*/ parameterMap, bool relaxed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formalParameter, parameterMap, relaxed);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T GetParameterNamesOfType(BNM::MonoType* targetType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterNamesOfType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSpecializedParameter(BNM::Structures::Mono::String* reservedParameterName, BNM::MonoType* parameterType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSpecializedParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reservedParameterName, parameterType);
			}
			
		};
	}
}
