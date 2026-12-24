#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TooltipEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TooltipEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $tooltip$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tooltip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$tooltip$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$tooltip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T $rect$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rect$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_$rect$(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("$rect$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tooltip(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tooltip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_rect(BNM::Structures::Unity::Rect $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rect", 1);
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
			
		};
	}
}
