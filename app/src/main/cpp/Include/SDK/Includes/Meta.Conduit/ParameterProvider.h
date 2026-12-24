#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class ParameterProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ParameterProvider", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T WitResponseNodeReservedName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WitResponseNodeReservedName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_WitResponseNodeReservedName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WitResponseNodeReservedName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T VoiceSessionReservedName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VoiceSessionReservedName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_VoiceSessionReservedName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VoiceSessionReservedName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T ActualParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActualParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Object> */
			void set_ActualParameters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ActualParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _parameterToRoleMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parameterToRoleMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set__parameterToRoleMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_parameterToRoleMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.List`1<System.String>> */
			template <typename T = void* /*GENERICTYPE*/> T _parametersOfType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_parametersOfType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.List`1<System.String>> */
			void set__parametersOfType(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_parametersOfType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _specializedParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_specializedParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.String> */
			void set__specializedParameters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_specializedParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<System.Type>> */
			template <typename T = void* /*GENERICTYPE*/> static T BuiltInTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BuiltInTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<System.Type>> */
			static void set_BuiltInTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("BuiltInTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T _customTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			void set__customTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_customTypes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_AllParameterNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllParameterNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddCustomType(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCustomType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddParameter(BNM::Structures::Mono::String* parameterName, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterName, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateParametersFromNode(BNM::IL2CPP::Il2CppObject* responseNode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateParametersFromNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseNode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSpecializedParameter(BNM::Structures::Mono::String* reservedParameterName, BNM::MonoType* parameterType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSpecializedParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reservedParameterName, parameterType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateParameters(void* /*GENERICTYPE*/ actualParameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateParameters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actualParameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateRoles(void* /*GENERICTYPE*/ parameterToRoleMap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateRoles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameterToRoleMap);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsParameter(BNM::IL2CPP::Il2CppObject* parameter, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsParameter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameter, log);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SupportedSpecializedParameter(BNM::IL2CPP::Il2CppObject* formalParameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportedSpecializedParameter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formalParameter);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSpecializedParameter(BNM::IL2CPP::Il2CppObject* formalParameter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpecializedParameter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formalParameter);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Type> */
			template <typename T = void* /*GENERICTYPE*/> T GetParameterTypes(BNM::Structures::Mono::String* typeString, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterTypes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeString, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PerfectTypeMatch(BNM::MonoType* targetType, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerfectTypeMatch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetType, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetActualParameterName(BNM::IL2CPP::Il2CppObject* formalParameter, void* /*GENERICTYPE*/ parameterMap, bool relaxed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActualParameterName", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formalParameter, parameterMap, relaxed);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
