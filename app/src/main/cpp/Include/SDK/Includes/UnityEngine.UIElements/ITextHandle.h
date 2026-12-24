#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ITextHandle
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ITextHandle", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetCursorPosition(BNM::IL2CPP::Il2CppObject* parms, float scaling) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parms, scaling);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeTextWidth(BNM::IL2CPP::Il2CppObject* parms, float scaling) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTextWidth", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parms, scaling);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeTextHeight(BNM::IL2CPP::Il2CppObject* parms, float scaling) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTextHeight", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parms, scaling);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetLineHeight(int characterIndex, BNM::IL2CPP::Il2CppObject* textParams, float textScaling, float pixelPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLineHeight", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characterIndex, textParams, textScaling, pixelPerPoint);
			}
			/* @brief Orig Type: UnityEngine.TextCore.Text.TextInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Update(BNM::IL2CPP::Il2CppObject* parms, float pixelsPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parms, pixelsPerPoint);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLegacy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLegacy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsElided() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsElided", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MeasuredSizes(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MeasuredSizes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RoundedSizes(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RoundedSizes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
