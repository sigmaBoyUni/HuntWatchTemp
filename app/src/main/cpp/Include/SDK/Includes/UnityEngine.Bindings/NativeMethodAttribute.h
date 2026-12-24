#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class NativeMethodAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "NativeMethodAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Name$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Name$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Name$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Name$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsThreadSafe$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsThreadSafe$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsThreadSafe$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsThreadSafe$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsFreeFunction$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsFreeFunction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsFreeFunction$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsFreeFunction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ThrowsException$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ThrowsException$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ThrowsException$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ThrowsException$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasExplicitThis$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasExplicitThis$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasExplicitThis$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasExplicitThis$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsThreadSafe(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsThreadSafe", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsFreeFunction(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsFreeFunction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ThrowsException(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThrowsException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasExplicitThis(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasExplicitThis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
