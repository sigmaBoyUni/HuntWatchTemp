#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class AspectRatioFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "AspectRatioFitter", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.AspectRatioFitter/AspectMode */
			template <typename T = int> T m_AspectMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AspectMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.AspectRatioFitter/AspectMode */
			void set_m_AspectMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AspectMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_AspectRatio() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AspectRatio");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_AspectRatio(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AspectRatio");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_Rect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DelayedSetDirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayedSetDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DelayedSetDirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DelayedSetDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DoesParentExist() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DoesParentExist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DoesParentExist(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DoesParentExist");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.DrivenRectTransformTracker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Tracker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.DrivenRectTransformTracker */
			void set_m_Tracker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Tracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.AspectRatioFitter/AspectMode */
			template <typename T = int> T get_aspectMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aspectMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_aspectMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aspectMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_aspectRatio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aspectRatio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_aspectRatio(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aspectRatio", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetSizeDeltaToProduceSize(float size, int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSizeDeltaToProduceSize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, axis);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetParentSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParentSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsComponentValidOnObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsComponentValidOnObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsAspectModeValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAspectModeValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DoesParentExists() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesParentExists", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
