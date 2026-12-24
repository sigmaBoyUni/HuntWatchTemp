#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ContextualMenuManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ContextualMenuManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $displayMenuHandledOSX$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$displayMenuHandledOSX$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$displayMenuHandledOSX$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$displayMenuHandledOSX$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisplayMenuIfEventMatches(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* eventHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisplayMenuIfEventMatches", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, eventHandler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoDisplayMenu(BNM::IL2CPP::Il2CppObject* menu, BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoDisplayMenu", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](menu, triggerEvent);
			}
			
		};
	}
}
