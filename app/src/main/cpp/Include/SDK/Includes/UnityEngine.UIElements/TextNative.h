#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextNative

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextNative", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetCursorPosition(BNM::IL2CPP::Il2CppObject* settings, BNM::Structures::Unity::Rect rect, int cursorIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorPosition", 3);
				return __bnm__method__(settings, rect, cursorIndex);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeTextWidth(BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTextWidth", 1);
				return __bnm__method__(settings);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeTextHeight(BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTextHeight", 1);
				return __bnm__method__(settings);
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.UIElements.TextVertex> */
			template <typename T = void* /*GENERICTYPE*/> static T GetVertices(BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertices", 1);
				return __bnm__method__(settings);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetOffset(BNM::IL2CPP::Il2CppObject* settings, BNM::Structures::Unity::Rect screenRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOffset", 2);
				return __bnm__method__(settings, screenRect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeTextScaling(BNM::IL2CPP::Il2CppObject* worldMatrix, float pixelsPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTextScaling", 2);
				return __bnm__method__(worldMatrix, pixelsPerPoint);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DoComputeTextWidth(BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoComputeTextWidth", 1);
				return __bnm__method__(settings);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DoComputeTextHeight(BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoComputeTextHeight", 1);
				return __bnm__method__(settings);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T DoGetCursorPosition(BNM::IL2CPP::Il2CppObject* settings, BNM::Structures::Unity::Rect rect, int cursorPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoGetCursorPosition", 3);
				return __bnm__method__(settings, rect, cursorPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetVertices_1(BNM::IL2CPP::Il2CppObject* settings, BNM::Types::nuint buffer, int vertexSize, BNM::IL2CPP::Il2CppObject* vertexCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertices", 4);
				return __bnm__method__(settings, buffer, vertexSize, vertexCount);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T DoGetOffset(BNM::IL2CPP::Il2CppObject* settings, BNM::Structures::Unity::Rect rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoGetOffset", 2);
				return __bnm__method__(settings, rect);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DoComputeTextWidth_Injected(BNM::IL2CPP::Il2CppObject* settings) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.UIElements::TextNative::DoComputeTextWidth_Injected");
				return (T)__bnm__method__(settings);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DoComputeTextHeight_Injected(BNM::IL2CPP::Il2CppObject* settings) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.UIElements::TextNative::DoComputeTextHeight_Injected");
				return (T)__bnm__method__(settings);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DoGetCursorPosition_Injected(BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* rect, int cursorPosition, BNM::IL2CPP::Il2CppObject** ret) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.UIElements::TextNative::DoGetCursorPosition_Injected");
				return (T)__bnm__method__(settings, rect, cursorPosition, ret);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetVertices_Injected(BNM::IL2CPP::Il2CppObject* settings, BNM::Types::nuint buffer, int vertexSize, BNM::IL2CPP::Il2CppObject* vertexCount) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.UIElements::TextNative::GetVertices_Injected");
				return (T)__bnm__method__(settings, buffer, vertexSize, vertexCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DoGetOffset_Injected(BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* rect, BNM::IL2CPP::Il2CppObject** ret) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.UIElements::TextNative::DoGetOffset_Injected");
				return (T)__bnm__method__(settings, rect, ret);
			}
			
		};
	}
}
