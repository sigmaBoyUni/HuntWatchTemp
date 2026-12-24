#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Graphic : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Graphic", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultUI");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			static void set_s_DefaultUI(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultUI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Texture2D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_WhiteTexture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_WhiteTexture");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Texture2D */
			static void set_s_WhiteTexture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_WhiteTexture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Material() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Material");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_m_Material(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Material");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T m_Color() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Color");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_m_Color(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_Color");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SkipLayoutUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SkipLayoutUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SkipLayoutUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SkipLayoutUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SkipMaterialUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SkipMaterialUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SkipMaterialUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SkipMaterialUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_RaycastTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_RaycastTarget(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RaycastTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_RaycastTargetCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastTargetCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_RaycastTargetCache(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RaycastTargetCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> T m_RaycastPadding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector4 */
			void set_m_RaycastPadding(BNM::Structures::Unity::Vector4 value) {
				static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("m_RaycastPadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RectTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RectTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_RectTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RectTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.CanvasRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CanvasRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.CanvasRenderer */
			void set_m_CanvasRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CanvasRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Canvas() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Canvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Canvas */
			void set_m_Canvas(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Canvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_VertsDirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VertsDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_VertsDirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_VertsDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_MaterialDirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaterialDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_MaterialDirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MaterialDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnDirtyLayoutCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDirtyLayoutCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction */
			void set_m_OnDirtyLayoutCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnDirtyLayoutCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnDirtyVertsCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDirtyVertsCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction */
			void set_m_OnDirtyVertsCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnDirtyVertsCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnDirtyMaterialCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnDirtyMaterialCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction */
			void set_m_OnDirtyMaterialCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnDirtyMaterialCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Mesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Mesh");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			static void set_s_Mesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Mesh");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.VertexHelper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_VertexHelper() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VertexHelper");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.VertexHelper */
			static void set_s_VertexHelper(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_VertexHelper");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachedMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set_m_CachedMesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachedMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CachedUvs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedUvs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2[] */
			void set_m_CachedUvs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CachedUvs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween> */
			template <typename T = void* /*GENERICTYPE*/> T m_ColorTweenRunner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorTweenRunner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.CoroutineTween.TweenRunner`1<UnityEngine.UI.CoroutineTween.ColorTween> */
			void set_m_ColorTweenRunner(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ColorTweenRunner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $useLegacyMeshGeneration$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$useLegacyMeshGeneration$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$useLegacyMeshGeneration$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$useLegacyMeshGeneration$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultGraphicMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultGraphicMaterial", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_color() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_color(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_color", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_raycastTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_raycastTarget(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> T get_raycastPadding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastPadding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_raycastPadding(BNM::Structures::Unity::Vector4 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastPadding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_useLegacyMeshGeneration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useLegacyMeshGeneration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_useLegacyMeshGeneration(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useLegacyMeshGeneration", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetVerticesDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVerticesDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetMaterialDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetRaycastDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRaycastDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_depth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_depth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CacheCanvas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheCanvas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.CanvasRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvasRenderer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvasRenderer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_material() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_material", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_material(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_material", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_materialForRendering() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_materialForRendering", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Texture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mainTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mainTexture", 0);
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasHierarchyChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasHierarchyChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCullingChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCullingChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild(int update) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](update);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LayoutComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GraphicUpdateComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicUpdateComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateGeometry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGeometry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoMeshGeneration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeshGeneration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoLegacyMeshGeneration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoLegacyMeshGeneration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_workerMesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_workerMesh", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFillVBO(void* /*GENERICTYPE*/ vbo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFillVBO", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vbo);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPopulateMesh(BNM::IL2CPP::Il2CppObject* m) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPopulateMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPopulateMesh_1(BNM::IL2CPP::Il2CppObject* vh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPopulateMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vh);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetNativeSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNativeSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Raycast(BNM::Structures::Unity::Vector2 sp, BNM::IL2CPP::Il2CppObject* eventCamera) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sp, eventCamera);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T PixelAdjustPoint(BNM::Structures::Unity::Vector2 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PixelAdjustPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T GetPixelAdjustedRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixelAdjustedRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CrossFadeColor(BNM::Structures::Unity::Color targetColor, float duration, bool ignoreTimeScale, bool useAlpha) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFadeColor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, duration, ignoreTimeScale, useAlpha);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CrossFadeColor_1(BNM::Structures::Unity::Color targetColor, float duration, bool ignoreTimeScale, bool useAlpha, bool useRGB) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFadeColor", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, duration, ignoreTimeScale, useAlpha, useRGB);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> static T CreateColorFromAlpha(float alpha) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateColorFromAlpha", 1);
				return __bnm__method__(alpha);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CrossFadeAlpha(float alpha, float duration, bool ignoreTimeScale) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossFadeAlpha", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alpha, duration, ignoreTimeScale);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterDirtyLayoutCallback(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDirtyLayoutCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterDirtyLayoutCallback(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDirtyLayoutCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterDirtyVerticesCallback(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDirtyVerticesCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterDirtyVerticesCallback(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDirtyVerticesCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterDirtyMaterialCallback(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDirtyMaterialCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterDirtyMaterialCallback(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDirtyMaterialCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UI_ICanvasElement_get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UI.ICanvasElement.get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
