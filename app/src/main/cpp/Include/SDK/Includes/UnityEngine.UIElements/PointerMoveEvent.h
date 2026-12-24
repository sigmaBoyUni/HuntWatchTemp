#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerMoveEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerMoveEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isHandledByDraggable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isHandledByDraggable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isHandledByDraggable$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isHandledByDraggable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isHandledByDraggable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHandledByDraggable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isHandledByDraggable(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isHandledByDraggable", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			
		};
	}
}
