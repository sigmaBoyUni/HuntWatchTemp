#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRTrackedKeyboard : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTrackedKeyboard", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T underlayScaleMultX_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("underlayScaleMultX_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_underlayScaleMultX_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("underlayScaleMultX_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T underlayScaleConstY_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("underlayScaleConstY_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_underlayScaleConstY_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("underlayScaleConstY_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T underlayScaleMultZ_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("underlayScaleMultZ_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_underlayScaleMultZ_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("underlayScaleMultZ_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T underlayOffset_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("underlayOffset_");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_underlayOffset_(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("underlayOffset_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T boundingBoxAboveKeyboardY_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boundingBoxAboveKeyboardY_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_boundingBoxAboveKeyboardY_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("boundingBoxAboveKeyboardY_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T initialHorizontalDistanceKeyboard_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialHorizontalDistanceKeyboard_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_initialHorizontalDistanceKeyboard_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("initialHorizontalDistanceKeyboard_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T initialVerticalDistanceKeyboard_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialVerticalDistanceKeyboard_");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_initialVerticalDistanceKeyboard_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("initialVerticalDistanceKeyboard_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $CurrentKeyboardAngleFromUp$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentKeyboardAngleFromUp$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$CurrentKeyboardAngleFromUp$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$CurrentKeyboardAngleFromUp$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTrackedKeyboard/TrackedKeyboardState */
		template <typename T = int> T $TrackingState$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrackingState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTrackedKeyboard/TrackedKeyboardState */
		void set_$TrackingState$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$TrackingState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRKeyboard/TrackedKeyboardInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $ActiveKeyboardInfo$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ActiveKeyboardInfo$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRKeyboard/TrackedKeyboardInfo */
		void set_$ActiveKeyboardInfo$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ActiveKeyboardInfo$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRKeyboard/TrackedKeyboardInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $SystemKeyboardInfo$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SystemKeyboardInfo$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRKeyboard/TrackedKeyboardInfo */
		void set_$SystemKeyboardInfo$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SystemKeyboardInfo$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T trackingEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_trackingEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trackingEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T connectionRequired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionRequired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_connectionRequired(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("connectionRequired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T showUntracked() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showUntracked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_showUntracked(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showUntracked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/TrackedKeyboardQueryFlags */
		template <typename T = int> T keyboardQueryFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardQueryFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/TrackedKeyboardQueryFlags */
		void set_keyboardQueryFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("keyboardQueryFlags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTrackedKeyboard/KeyboardPresentation */
		template <typename T = int> T presentation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("presentation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTrackedKeyboard/KeyboardPresentation */
		void set_presentation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("presentation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTextureQualityFiltering */
		template <typename T = int> T textureFiltering() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureFiltering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTextureQualityFiltering */
		void set_textureFiltering(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("textureFiltering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T mipmapBias() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mipmapBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_mipmapBias(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("mipmapBias");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T PassthroughBorderMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PassthroughBorderMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_PassthroughBorderMultiplier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PassthroughBorderMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardModelShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardModelShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_keyboardModelShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardModelShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardModelAlphaBlendShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardModelAlphaBlendShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_keyboardModelAlphaBlendShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardModelAlphaBlendShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/TrackedKeyboardPresentationStyles */
		template <typename T = int> T currentKeyboardPresentationStyles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentKeyboardPresentationStyles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/TrackedKeyboardPresentationStyles */
		void set_currentKeyboardPresentationStyles(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentKeyboardPresentationStyles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T projectedPassthroughOpaque_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectedPassthroughOpaque_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay */
		void set_projectedPassthroughOpaque_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("projectedPassthroughOpaque_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T activeKeyboardRenderers_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeKeyboardRenderers_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer[] */
		void set_activeKeyboardRenderers_(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("activeKeyboardRenderers_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T activeKeyboardMesh_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeKeyboardMesh_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_activeKeyboardMesh_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activeKeyboardMesh_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T activeKeyboardMeshRenderer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeKeyboardMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set_activeKeyboardMeshRenderer_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activeKeyboardMeshRenderer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T passthroughQuad_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("passthroughQuad_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_passthroughQuad_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("passthroughQuad_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T dynamicQualityTexture_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicQualityTexture_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set_dynamicQualityTexture_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dynamicQualityTexture_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T untrackedPosition_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("untrackedPosition_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_untrackedPosition_(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("untrackedPosition_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PassthroughShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PassthroughShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_PassthroughShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PassthroughShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T projectedPassthroughRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectedPassthroughRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_projectedPassthroughRoot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("projectedPassthroughRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T projectedPassthroughMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectedPassthroughMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshFilter */
		void set_projectedPassthroughMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("projectedPassthroughMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ProjectedPassthroughMR() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProjectedPassthroughMR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer */
		void set_ProjectedPassthroughMR(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ProjectedPassthroughMR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<OVRTrackedKeyboard/TrackedKeyboardSetActiveEvent> */
		template <typename T = void* /*GENERICTYPE*/> T TrackedKeyboardActiveChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackedKeyboardActiveChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<OVRTrackedKeyboard/TrackedKeyboardSetActiveEvent> */
		void set_TrackedKeyboardActiveChanged(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TrackedKeyboardActiveChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<OVRTrackedKeyboard/TrackedKeyboardVisibilityChangedEvent> */
		template <typename T = void* /*GENERICTYPE*/> T TrackedKeyboardVisibilityChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackedKeyboardVisibilityChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<OVRTrackedKeyboard/TrackedKeyboardVisibilityChangedEvent> */
		void set_TrackedKeyboardVisibilityChanged(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TrackedKeyboardVisibilityChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ActiveKeyboardTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveKeyboardTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_ActiveKeyboardTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveKeyboardTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HandsOverKeyboard() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandsOverKeyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_HandsOverKeyboard(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HandsOverKeyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cameraRig_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraRig_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_cameraRig_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cameraRig_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T updateKeyboardRoutine_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateKeyboardRoutine_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Coroutine */
		void set_updateKeyboardRoutine_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("updateKeyboardRoutine_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.BoxCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardBoundingBox_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardBoundingBox_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.BoxCollider */
		void set_keyboardBoundingBox_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardBoundingBox_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T staleTimeoutCounter_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staleTimeoutCounter_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_staleTimeoutCounter_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("staleTimeoutCounter_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T STALE_TIMEOUT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STALE_TIMEOUT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_STALE_TIMEOUT(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("STALE_TIMEOUT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T reacquisitionTimer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reacquisitionTimer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_reacquisitionTimer_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("reacquisitionTimer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sendFilteredPoseEventTimer_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendFilteredPoseEventTimer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sendFilteredPoseEventTimer_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sendFilteredPoseEventTimer_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T skippedPoseCount_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skippedPoseCount_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_skippedPoseCount_(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("skippedPoseCount_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FILTERED_POSE_TIMEOUT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FILTERED_POSE_TIMEOUT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_FILTERED_POSE_TIMEOUT(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FILTERED_POSE_TIMEOUT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T EWAPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EWAPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<UnityEngine.Vector3> */
		void set_EWAPosition(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EWAPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.Quaternion> */
		template <typename T = void* /*GENERICTYPE*/> T EWARotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EWARotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<UnityEngine.Quaternion> */
		void set_EWARotation(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EWARotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T HAND_HEIGHT_TUNING() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HAND_HEIGHT_TUNING");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_HAND_HEIGHT_TUNING(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("HAND_HEIGHT_TUNING");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UseHeuristicRollback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseHeuristicRollback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_UseHeuristicRollback(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseHeuristicRollback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_CurrentKeyboardAngleFromUp() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentKeyboardAngleFromUp", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CurrentKeyboardAngleFromUp(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentKeyboardAngleFromUp", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRTrackedKeyboard/TrackedKeyboardState */
		template <typename T = int> T get_TrackingState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackingState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TrackingState(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrackingState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRKeyboard/TrackedKeyboardInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActiveKeyboardInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveKeyboardInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ActiveKeyboardInfo(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActiveKeyboardInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRKeyboard/TrackedKeyboardInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SystemKeyboardInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SystemKeyboardInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SystemKeyboardInfo(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SystemKeyboardInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRTrackedKeyboard/KeyboardPresentation */
		template <typename T = int> T get_Presentation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Presentation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Presentation(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Presentation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackingEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TrackingEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrackingEnabled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ConnectionRequired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectionRequired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ConnectionRequired(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ConnectionRequired", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ShowUntracked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowUntracked", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ShowUntracked(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShowUntracked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_RemoteKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_RemoteKeyboard(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RemoteKeyboard", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRPlugin/TrackedKeyboardQueryFlags */
		template <typename T = int> T get_KeyboardQueryFlags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyboardQueryFlags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_KeyboardQueryFlags(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeyboardQueryFlags", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVROverlay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PassthroughOverlay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PassthroughOverlay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PassthroughOverlay(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PassthroughOverlay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InitializeHandPresenceData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeHandPresenceData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterPassthroughMeshToSDK() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPassthroughMeshToSDK", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetDistanceToKeyboard(BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDistanceToKeyboard", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchLocalKeyboardSelectionDialog() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchLocalKeyboardSelectionDialog", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchRemoteKeyboardSelectionDialog() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchRemoteKeyboardSelectionDialog", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T KeyboardTrackerIsRunning() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyboardTrackerIsRunning", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateTrackingStateCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTrackingStateCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartKeyboardTrackingCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartKeyboardTrackingCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopKeyboardTrackingInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopKeyboardTrackingInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateKeyboardPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateKeyboardPose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSkippedPoseTimer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkippedPoseTimer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadKeyboardMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadKeyboardMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateTextureQuality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextureQuality", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePresentation(bool isVisible) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePresentation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isVisible);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadRuntimeKeyboardMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadRuntimeKeyboardMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateKeyboardVisibility() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateKeyboardVisibility", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetKeyboardState(int state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyboardState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetKeyboardVisibility() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyboardVisibility", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeKeyboardInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeKeyboardInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LaunchOverlayIntent(BNM::Structures::Mono::String* dataUri) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchOverlayIntent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataUri);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DispatchVisibilityEvent(bool timeOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchVisibilityEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeOut);
		}
		
	};
}
