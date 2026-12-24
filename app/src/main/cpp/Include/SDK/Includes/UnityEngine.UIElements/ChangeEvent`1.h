#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ChangeEvent$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ChangeEvent`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T $previousValue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$previousValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			void set_$previousValue$(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$previousValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T $newValue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$newValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			void set_$newValue$(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$newValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T get_previousValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_previousValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_previousValue(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_previousValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T get_newValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_newValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_newValue(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_newValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LocalInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ChangeEvent`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetPooled(void* previousValue, void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 2);
				return __bnm__method__(previousValue, newValue);
			}
			
		};
	}
}
