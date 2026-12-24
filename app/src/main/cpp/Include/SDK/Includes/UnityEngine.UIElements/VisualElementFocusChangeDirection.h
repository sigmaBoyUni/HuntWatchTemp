#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementFocusChangeDirection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementFocusChangeDirection", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementFocusChangeDirection */
			template <typename T = UnityEngine::UIElements::VisualElementFocusChangeDirection*> static T s_Left() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Left");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElementFocusChangeDirection */
			static void set_s_Left(UnityEngine::UIElements::VisualElementFocusChangeDirection* value) {
				static BNM::Field<UnityEngine::UIElements::VisualElementFocusChangeDirection*> __bnm__field__ = StaticClass().GetField("s_Left");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElementFocusChangeDirection */
			template <typename T = UnityEngine::UIElements::VisualElementFocusChangeDirection*> static T s_Right() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Right");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElementFocusChangeDirection */
			static void set_s_Right(UnityEngine::UIElements::VisualElementFocusChangeDirection* value) {
				static BNM::Field<UnityEngine::UIElements::VisualElementFocusChangeDirection*> __bnm__field__ = StaticClass().GetField("s_Right");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_left() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_left", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusChangeDirection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_right() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_right", 0);
				return __bnm__method__();
			}
			
		};
	}
}
