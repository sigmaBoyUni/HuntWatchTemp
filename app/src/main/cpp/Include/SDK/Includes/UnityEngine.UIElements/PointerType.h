#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerType

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerType", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T mouse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mouse");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_mouse(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("mouse");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T touch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_touch(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("touch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T pen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pen");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_pen(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pen");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T unknown() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unknown");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_unknown(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("unknown");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetPointerType(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerType", 1);
				return __bnm__method__(pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDirectManipulationDevice(BNM::Structures::Mono::String* pointerType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDirectManipulationDevice", 1);
				return __bnm__method__(pointerType);
			}
			
		};
	}
}
