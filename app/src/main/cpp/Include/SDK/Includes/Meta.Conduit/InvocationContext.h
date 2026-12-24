#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class InvocationContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "InvocationContext", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T $Type$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Type$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_$Type$(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$Type$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $MethodInfo$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MethodInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set_$MethodInfo$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$MethodInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $MinConfidence$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MinConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$MinConfidence$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$MinConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $MaxConfidence$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MaxConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$MaxConfidence$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$MaxConfidence$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ValidatePartial$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ValidatePartial$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ValidatePartial$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ValidatePartial$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T $ParameterMap$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ParameterMap$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_$ParameterMap$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$ParameterMap$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T $CustomAttributeType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CustomAttributeType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_$CustomAttributeType$(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$CustomAttributeType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_Type() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Type", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Type(BNM::MonoType* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Type", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MethodInfo(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MethodInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MinConfidence() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinConfidence", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinConfidence(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinConfidence", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_MaxConfidence() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxConfidence", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxConfidence(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxConfidence", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ValidatePartial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidatePartial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ValidatePartial(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValidatePartial", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_ParameterMap() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParameterMap", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ParameterMap(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ParameterMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_CustomAttributeType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomAttributeType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CustomAttributeType(BNM::MonoType* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CustomAttributeType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
