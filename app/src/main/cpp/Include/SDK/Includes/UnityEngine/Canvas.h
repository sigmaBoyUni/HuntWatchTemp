#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Canvas : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Canvas", BNM::Image("UnityEngine.UIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Canvas/WillRenderCanvases */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T preWillRenderCanvases() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preWillRenderCanvases");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Canvas/WillRenderCanvases */
		static void set_preWillRenderCanvases(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("preWillRenderCanvases");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Canvas/WillRenderCanvases */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T willRenderCanvases() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("willRenderCanvases");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Canvas/WillRenderCanvases */
		static void set_willRenderCanvases(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("willRenderCanvases");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T $externBeginRenderOverlays$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$externBeginRenderOverlays$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Int32> */
		static void set_$externBeginRenderOverlays$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$externBeginRenderOverlays$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T $externRenderOverlaysBefore$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$externRenderOverlaysBefore$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<System.Int32,System.Int32> */
		static void set_$externRenderOverlaysBefore$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$externRenderOverlaysBefore$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T $externEndRenderOverlays$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$externEndRenderOverlays$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Int32> */
		static void set_$externEndRenderOverlays$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$externEndRenderOverlays$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_preWillRenderCanvases(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_preWillRenderCanvases", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_preWillRenderCanvases(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_preWillRenderCanvases", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_willRenderCanvases(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_willRenderCanvases", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_willRenderCanvases(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_willRenderCanvases", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.RenderMode */
		template <typename T = int> T get_renderMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_renderMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_renderMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Canvas::set_renderMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isRootCanvas() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_isRootCanvas");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_pixelRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_scaleFactor() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_scaleFactor");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_scaleFactor(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Canvas::set_scaleFactor");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_referencePixelsPerUnit() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_referencePixelsPerUnit");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_referencePixelsPerUnit(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Canvas::set_referencePixelsPerUnit");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_overridePixelPerfect() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_overridePixelPerfect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_overridePixelPerfect(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Canvas::set_overridePixelPerfect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_pixelPerfect() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_pixelPerfect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pixelPerfect(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Canvas::set_pixelPerfect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_planeDistance() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_planeDistance");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_planeDistance(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Canvas::set_planeDistance");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_renderOrder() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_renderOrder");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_overrideSorting() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_overrideSorting");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_overrideSorting(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Canvas::set_overrideSorting");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortingOrder() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_sortingOrder");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sortingOrder(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Canvas::set_sortingOrder");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_targetDisplay() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_targetDisplay");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_targetDisplay(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Canvas::set_targetDisplay");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortingLayerID() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_sortingLayerID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sortingLayerID(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Canvas::set_sortingLayerID");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.AdditionalCanvasShaderChannels */
		template <typename T = int> T get_additionalShaderChannels() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_additionalShaderChannels");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_additionalShaderChannels(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Canvas::set_additionalShaderChannels");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_sortingLayerName() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_sortingLayerName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sortingLayerName(BNM::Structures::Mono::String* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Canvas::set_sortingLayerName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = UnityEngine::Canvas*> T get_rootCanvas() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_rootCanvas");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_renderingDisplaySize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderingDisplaySize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Action`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T get_externBeginRenderOverlays() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_externBeginRenderOverlays", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_externBeginRenderOverlays(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_externBeginRenderOverlays", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Action`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T get_externRenderOverlaysBefore() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_externRenderOverlaysBefore", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_externRenderOverlaysBefore(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_externRenderOverlaysBefore", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Action`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T get_externEndRenderOverlays() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_externEndRenderOverlays", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_externEndRenderOverlays(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_externEndRenderOverlays", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetExternalCanvasEnabled(bool enabled) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::Canvas::SetExternalCanvasEnabled");
			return (T)__bnm__method__(enabled);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldCamera() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_worldCamera");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_worldCamera(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::set_worldCamera");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_normalizedSortingGridSize() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Canvas::get_normalizedSortingGridSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_normalizedSortingGridSize(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Canvas::set_normalizedSortingGridSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultCanvasMaterial() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Canvas::GetDefaultCanvasMaterial");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetETC1SupportedCanvasMaterial() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Canvas::GetETC1SupportedCanvasMaterial");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ForceUpdateCanvases() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceUpdateCanvases", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendPreWillRenderCanvases() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendPreWillRenderCanvases", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendWillRenderCanvases() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendWillRenderCanvases", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginRenderExtraOverlays(int displayIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRenderExtraOverlays", 1);
			return __bnm__method__(displayIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RenderExtraOverlaysBefore(int displayIndex, int sortingOrder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RenderExtraOverlaysBefore", 2);
			return __bnm__method__(displayIndex, sortingOrder);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndRenderExtraOverlays(int displayIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRenderExtraOverlays", 1);
			return __bnm__method__(displayIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_pixelRect_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Canvas::get_pixelRect_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_renderingDisplaySize_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Canvas::get_renderingDisplaySize_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
