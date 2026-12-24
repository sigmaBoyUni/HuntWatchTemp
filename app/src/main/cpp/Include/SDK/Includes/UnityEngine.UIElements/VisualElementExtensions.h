#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementExtensions", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T WorldToLocal(BNM::IL2CPP::Il2CppObject* ele, BNM::Structures::Unity::Vector2 p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToLocal", 2);
				return __bnm__method__(ele, p);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T LocalToWorld(BNM::IL2CPP::Il2CppObject* ele, BNM::Structures::Unity::Vector2 p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalToWorld", 2);
				return __bnm__method__(ele, p);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> static T WorldToLocal_1(BNM::IL2CPP::Il2CppObject* ele, BNM::Structures::Unity::Rect r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToLocal", 2);
				return __bnm__method__(ele, r);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddManipulator(BNM::IL2CPP::Il2CppObject* ele, BNM::IL2CPP::Il2CppObject* manipulator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddManipulator", 2);
				return __bnm__method__(ele, manipulator);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveManipulator(BNM::IL2CPP::Il2CppObject* ele, BNM::IL2CPP::Il2CppObject* manipulator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveManipulator", 2);
				return __bnm__method__(ele, manipulator);
			}
			
		};
	}
}
