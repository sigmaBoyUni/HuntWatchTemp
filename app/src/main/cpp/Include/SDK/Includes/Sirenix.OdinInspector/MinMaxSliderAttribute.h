#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class MinMaxSliderAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "MinMaxSliderAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T MinValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_MinValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MinValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T MaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_MaxValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MaxValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MinValueGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinValueGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_MinValueGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MinValueGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MaxValueGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxValueGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_MaxValueGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MaxValueGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MinMaxValueGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinMaxValueGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_MinMaxValueGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MinMaxValueGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowFields() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowFields");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowFields(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowFields");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MinMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MaxMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MinMaxMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinMaxMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinMaxMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinMaxMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
