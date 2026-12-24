#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleValueExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleValueExtensions", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DebugString(void* /*GENERICTYPE*/ styleValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugString", 1);
				return __bnm__method__(styleValue);
			}
			/* @brief Orig Type: UnityEngine.Yoga.YogaValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToYogaValue(BNM::IL2CPP::Il2CppObject* length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToYogaValue", 1);
				return __bnm__method__(length);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Length */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToLength(int keyword) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLength", 1);
				return __bnm__method__(keyword);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Rotate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToRotate(int keyword) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToRotate", 1);
				return __bnm__method__(keyword);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Scale */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToScale(int keyword) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToScale", 1);
				return __bnm__method__(keyword);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Translate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToTranslate(int keyword) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTranslate", 1);
				return __bnm__method__(keyword);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Length */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToLength_1(BNM::IL2CPP::Il2CppObject* styleLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLength", 1);
				return __bnm__method__(styleLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyFrom(void* /*GENERICTYPE*/ list, void* /*GENERICTYPE*/ other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 2);
				return __bnm__method__(list, other);
			}
			
		};
	}
}
