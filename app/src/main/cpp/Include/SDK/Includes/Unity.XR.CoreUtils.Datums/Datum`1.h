#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Datums {
				class Datum$1 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.XR.CoreUtils.Datums", "Datum`1", BNM::Image("Unity.XR.CoreUtils.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T m_Comments() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Comments");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set_m_Comments(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Comments");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ReadOnly() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReadOnly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ReadOnly(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReadOnly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> T m_Value() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Value");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: T */
					void set_m_Value(void* value) {
						static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Value");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariableAlloc`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T m_BindableVariableReference() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindableVariableReference");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariableAlloc`1<T> */
					void set_m_BindableVariableReference(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BindableVariableReference");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Comments() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Comments", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Comments(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Comments", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_ReadOnly() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadOnly", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_ReadOnly(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReadOnly", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<T> */
					template <typename T = void* /*GENERICTYPE*/> T get_BindableVariableReference() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindableVariableReference", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: T */
					template <typename T = void*> T get_Value() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Value(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
