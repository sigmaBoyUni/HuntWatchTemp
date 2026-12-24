#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TransitionEventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TransitionEventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyNameCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $stylePropertyNames$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$stylePropertyNames$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StylePropertyNameCollection */
			void set_$stylePropertyNames$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$stylePropertyNames$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T $elapsedTime$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$elapsedTime$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_$elapsedTime$(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("$elapsedTime$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StylePropertyNameCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_stylePropertyNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stylePropertyNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_elapsedTime(double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_elapsedTime", 1);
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
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled(BNM::IL2CPP::Il2CppObject* stylePropertyName, double elapsedTime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 2);
				return __bnm__method__(stylePropertyName, elapsedTime);
			}
			
		};
	}
}
