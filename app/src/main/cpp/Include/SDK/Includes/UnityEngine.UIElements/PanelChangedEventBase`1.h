#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PanelChangedEventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PanelChangedEventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $originPanel$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$originPanel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IPanel */
			void set_$originPanel$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$originPanel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $destinationPanel$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$destinationPanel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IPanel */
			void set_$destinationPanel$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$destinationPanel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_originPanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_originPanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_originPanel(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_originPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_destinationPanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_destinationPanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_destinationPanel(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_destinationPanel", 1);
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
			template <typename T = void*> static T GetPooled(BNM::IL2CPP::Il2CppObject* originPanel, BNM::IL2CPP::Il2CppObject* destinationPanel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 2);
				return __bnm__method__(originPanel, destinationPanel);
			}
			
		};
	}
}
