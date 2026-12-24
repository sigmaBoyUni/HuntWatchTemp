#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class AttributeUsageAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "AttributeUsageAttribute", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.AttributeTargets */
		template <typename T = int> T _attributeTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_attributeTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AttributeTargets */
		void set__attributeTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_attributeTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _allowMultiple() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allowMultiple");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__allowMultiple(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_allowMultiple");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _inherited() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inherited");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__inherited(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_inherited");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.AttributeUsageAttribute */
		template <typename T = System::AttributeUsageAttribute*> static T Default() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AttributeUsageAttribute */
		static void set_Default(System::AttributeUsageAttribute* value) {
			static BNM::Field<System::AttributeUsageAttribute*> __bnm__field__ = StaticClass().GetField("Default");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowMultiple() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowMultiple", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AllowMultiple(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowMultiple", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Inherited() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Inherited", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Inherited(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Inherited", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
