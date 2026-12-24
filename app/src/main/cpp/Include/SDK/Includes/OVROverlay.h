#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVROverlay : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVROverlay", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVROverlay/OverlayType */
		template <typename T = int> T currentOverlayType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOverlayType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/OverlayType */
		void set_currentOverlayType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentOverlayType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isDynamic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDynamic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isDynamic(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isDynamic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isProtectedContent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isProtectedContent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isProtectedContent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isProtectedContent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T srcRectLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("srcRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_srcRectLeft(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("srcRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T srcRectRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("srcRectRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_srcRectRight(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("srcRectRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T destRectLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("destRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_destRectLeft(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("destRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T destRectRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("destRectRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_destRectRight(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("destRectRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T invertTextureRects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invertTextureRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_invertTextureRects(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("invertTextureRects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/TextureRectMatrixf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textureRectMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureRectMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/TextureRectMatrixf */
		void set_textureRectMatrix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textureRectMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T overrideTextureRectMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideTextureRectMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_overrideTextureRectMatrix(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overrideTextureRectMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T overridePerLayerColorScaleAndOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overridePerLayerColorScaleAndOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_overridePerLayerColorScaleAndOffset(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overridePerLayerColorScaleAndOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T colorScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_colorScale(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("colorScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T colorOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_colorOffset(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("colorOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useExpensiveSuperSample() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useExpensiveSuperSample");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useExpensiveSuperSample(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useExpensiveSuperSample");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useExpensiveSharpen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useExpensiveSharpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useExpensiveSharpen(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useExpensiveSharpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hidden() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hidden");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hidden(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hidden");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isExternalSurface() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isExternalSurface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isExternalSurface(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isExternalSurface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T externalSurfaceWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalSurfaceWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_externalSurfaceWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("externalSurfaceWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T externalSurfaceHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalSurfaceHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_externalSurfaceHeight(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("externalSurfaceHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T compositionDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compositionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_compositionDepth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compositionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerCompositionDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerCompositionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerCompositionDepth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerCompositionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T noDepthBufferTesting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("noDepthBufferTesting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_noDepthBufferTesting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("noDepthBufferTesting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/EyeTextureFormat */
		template <typename T = int> T layerTextureFormat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerTextureFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/EyeTextureFormat */
		void set_layerTextureFormat(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerTextureFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay/OverlayShape */
		template <typename T = int> T currentOverlayShape() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOverlayShape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/OverlayShape */
		void set_currentOverlayShape(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentOverlayShape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay/OverlayShape */
		template <typename T = int> T prevOverlayShape() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevOverlayShape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/OverlayShape */
		void set_prevOverlayShape(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prevOverlayShape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T textures() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture[] */
		void set_textures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("textures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isAlphaPremultiplied() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isAlphaPremultiplied");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isAlphaPremultiplied(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isAlphaPremultiplied");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useBicubicFiltering() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useBicubicFiltering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useBicubicFiltering(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useBicubicFiltering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useLegacyCubemapRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useLegacyCubemapRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useLegacyCubemapRotation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useLegacyCubemapRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useEfficientSupersample() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useEfficientSupersample");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useEfficientSupersample(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useEfficientSupersample");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useEfficientSharpen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useEfficientSharpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useEfficientSharpen(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useEfficientSharpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useAutomaticFiltering() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useAutomaticFiltering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useAutomaticFiltering(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useAutomaticFiltering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _previewInEditor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previewInEditor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__previewInEditor(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_previewInEditor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T texturePtrs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("texturePtrs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr[] */
		void set_texturePtrs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("texturePtrs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T externalSurfaceObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalSurfaceObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_externalSurfaceObject(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("externalSurfaceObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay/ExternalSurfaceObjectCreated */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T externalSurfaceObjectCreated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalSurfaceObjectCreated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/ExternalSurfaceObjectCreated */
		void set_externalSurfaceObjectCreated(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("externalSurfaceObjectCreated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isOverridePending() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isOverridePending");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isOverridePending(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isOverridePending");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T maxInstances() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxInstances");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_maxInstances(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxInstances");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T instances() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instances");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay[] */
		static void set_instances(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("instances");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $layerId$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$layerId$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$layerId$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$layerId$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T tex2DMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tex2DMaterial");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		static void set_tex2DMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tex2DMaterial");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cubeMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cubeMaterial");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		static void set_cubeMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cubeMaterial");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay/LayerTexture[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T layerTextures() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerTextures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/LayerTexture[] */
		void set_layerTextures(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("layerTextures");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/LayerDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T layerDesc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerDesc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/LayerDesc */
		void set_layerDesc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("layerDesc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T stageCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stageCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_stageCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("stageCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T layerIdHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerIdHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set_layerIdHandle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("layerIdHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T layerIdPtr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerIdPtr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_layerIdPtr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("layerIdPtr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T frameIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_frameIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("frameIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T prevFrameIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevFrameIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_prevFrameIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prevFrameIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Renderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Renderer */
		void set_rend(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T OpenVROverlayHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenVROverlayHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_OpenVROverlayHandle(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("OpenVROverlayHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T OpenVRUVOffsetAndScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenVRUVOffsetAndScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_OpenVRUVOffsetAndScale(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("OpenVRUVOffsetAndScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T OpenVRMouseScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenVRMouseScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_OpenVRMouseScale(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("OpenVRMouseScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/XRDevice */
		template <typename T = int> T constructedOverlayXRDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constructedOverlayXRDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/XRDevice */
		void set_constructedOverlayXRDevice(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("constructedOverlayXRDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T xrDeviceConstructed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("xrDeviceConstructed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_xrDeviceConstructed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("xrDeviceConstructed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_previewInEditor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_previewInEditor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_previewInEditor(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_previewInEditor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OverrideOverlayTextureInfo(BNM::IL2CPP::Il2CppObject* srcTexture, BNM::Types::nuint nativePtr, int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideOverlayTextureInfo", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcTexture, nativePtr, node);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_layerId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layerId", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_layerId(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layerId", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRPlugin/LayerLayout */
		template <typename T = int> T get_layout() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layout", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_texturesPerStage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_texturesPerStage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NeedsTexturesForShape(int shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsTexturesForShape", 1);
			return __bnm__method__(shape);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CreateLayer(int mipLevels, int sampleCount, int etFormat, int flags, BNM::IL2CPP::Il2CppObject* size, int shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLayer", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mipLevels, sampleCount, etFormat, flags, size, shape);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CreateLayerTextures(bool useMipmaps, BNM::IL2CPP::Il2CppObject* size, bool isHdr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLayerTextures", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useMipmaps, size, isHdr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyLayerTextures() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyLayerTextures", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyLayer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyLayer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSrcDestRects(BNM::Structures::Unity::Rect srcLeft, BNM::Structures::Unity::Rect srcRight, BNM::Structures::Unity::Rect destLeft, BNM::Structures::Unity::Rect destRight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSrcDestRects", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcLeft, srcRight, destLeft, destRight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTextureRectMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextureRectMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPerLayerColorScaleAndOffset(BNM::Structures::Unity::Vector4 scale, BNM::Structures::Unity::Vector4 offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPerLayerColorScaleAndOffset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scale, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LatchLayerTextures() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LatchLayerTextures", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRPlugin/LayerDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentLayerDesc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentLayerDesc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetBlitRect(int eyeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlitRect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eyeId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BlitSubImage(BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* dst, BNM::IL2CPP::Il2CppObject* mat, BNM::Structures::Unity::Rect rect, bool invertRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlitSubImage", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, dst, mat, rect, invertRect);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PopulateLayer(int mipLevels, bool isHdr, BNM::IL2CPP::Il2CppObject* size, int sampleCount, int stage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateLayer", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mipLevels, isHdr, size, sampleCount, stage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SubmitLayer(bool overlay, bool headLocked, bool noDepthBufferTesting, BNM::IL2CPP::Il2CppObject* pose, BNM::Structures::Unity::Vector3 scale, int frameIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitLayer", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overlay, headLocked, noDepthBufferTesting, pose, scale, frameIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetupEditorPreview() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupEditorPreview", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetEditorPreview() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetEditorPreview", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPassthroughShape(int shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPassthroughShape", 1);
			return __bnm__method__(shape);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_OpenVROverlayKey() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OpenVROverlayKey", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitOVROverlay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitOVROverlay", 0);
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
		template <typename T = void> T ComputePoseAndScale(BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale, BNM::IL2CPP::Il2CppObject* overlay, BNM::IL2CPP::Il2CppObject* headLocked) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePoseAndScale", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, scale, overlay, headLocked);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ComputeSubmit(BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale, BNM::IL2CPP::Il2CppObject* overlay, BNM::IL2CPP::Il2CppObject* headLocked) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeSubmit", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose, scale, overlay, headLocked);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OpenVROverlayUpdate(BNM::Structures::Unity::Vector3 scale, BNM::IL2CPP::Il2CppObject* pose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenVROverlayUpdate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scale, pose);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
