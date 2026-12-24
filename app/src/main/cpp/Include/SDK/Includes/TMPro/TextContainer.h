#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TextContainer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TextContainer", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_hasChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_hasChanged(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T m_pivot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pivot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_m_pivot(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_pivot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextContainerAnchors */
		template <typename T = int> T m_anchorPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_anchorPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextContainerAnchors */
		void set_m_anchorPosition(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_anchorPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T m_rect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_m_rect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isDefaultWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isDefaultWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isDefaultWidth(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isDefaultWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isDefaultHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isDefaultHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isDefaultHeight(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isDefaultHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isAutoFitting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isAutoFitting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isAutoFitting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isAutoFitting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_corners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_corners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_m_corners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_corners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_worldCorners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_worldCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_m_worldCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_worldCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T m_margins() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_margins");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_m_margins(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("m_margins");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_rectTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_rectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectTransform */
		void set_m_rectTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_rectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T k_defaultSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_defaultSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_k_defaultSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("k_defaultSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TextMeshPro */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_textMeshPro() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_textMeshPro");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TextMeshPro */
		void set_m_textMeshPro(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_textMeshPro");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_hasChanged(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hasChanged", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_pivot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pivot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pivot(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pivot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: TMPro.TextContainerAnchors */
		template <typename T = int> T get_anchorPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anchorPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_anchorPosition(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anchorPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_rect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rect(BNM::Structures::Unity::Rect $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_size() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_size", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_size(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_size", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_width() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_width", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_width(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_width", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_height(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_height", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isDefaultWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDefaultWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isDefaultHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDefaultHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isAutoFitting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isAutoFitting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isAutoFitting(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isAutoFitting", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_corners() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_corners", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_worldCorners() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldCorners", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T get_margins() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_margins", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_margins(BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_margins", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.RectTransform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TMPro.TextMeshPro */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textMeshPro() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textMeshPro", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnContainerChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnContainerChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRectTransformDimensionsChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetRect(BNM::Structures::Unity::Vector2 size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCorners() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCorners", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetPivot(int anchor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPivot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor);
		}
		/* @brief Orig Type: TMPro.TextContainerAnchors */
		template <typename T = int> T GetAnchorPosition(BNM::Structures::Unity::Vector2 pivot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnchorPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pivot);
		}
		
	};
}
