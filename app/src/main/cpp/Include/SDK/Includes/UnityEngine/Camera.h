#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Camera : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Camera", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Camera/CameraCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T onPreCull() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPreCull");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera/CameraCallback */
		static void set_onPreCull(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPreCull");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera/CameraCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T onPreRender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPreRender");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera/CameraCallback */
		static void set_onPreRender(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPreRender");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera/CameraCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T onPostRender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPostRender");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera/CameraCallback */
		static void set_onPostRender(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPostRender");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_nearClipPlane() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_nearClipPlane");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_nearClipPlane(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Camera::set_nearClipPlane");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_farClipPlane() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_farClipPlane");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_farClipPlane(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Camera::set_farClipPlane");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_fieldOfView() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_fieldOfView");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_fieldOfView(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Camera::set_fieldOfView");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_orthographicSize() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_orthographicSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_orthographicSize(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Camera::set_orthographicSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_orthographic(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Camera::set_orthographic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_depth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_depth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_depth(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Camera::set_depth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_aspect() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_aspect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_aspect(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Camera::set_aspect");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_cullingMask() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_cullingMask");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_cullingMask(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Camera::set_cullingMask");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_eventMask() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_eventMask");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_backgroundColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backgroundColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_backgroundColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_backgroundColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.CameraClearFlags */
		template <typename T = int> T get_clearFlags() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_clearFlags");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_clearFlags(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Camera::set_clearFlags");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.DepthTextureMode */
		template <typename T = int> T get_depthTextureMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_depthTextureMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_depthTextureMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Camera::set_depthTextureMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rect(BNM::Structures::Unity::Rect $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_pixelRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pixelRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_pixelWidth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_pixelWidth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetTexture() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_targetTexture");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_targetTexture(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::set_targetTexture");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_targetDisplay() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_targetDisplay");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_worldToCameraMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldToCameraMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_projectionMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_projectionMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T WorldToScreenPoint(BNM::Structures::Unity::Vector3 position, int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToScreenPoint", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, eye);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T WorldToViewportPoint(BNM::Structures::Unity::Vector3 position, int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToViewportPoint", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, eye);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ScreenToWorldPoint(BNM::Structures::Unity::Vector3 position, int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenToWorldPoint", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, eye);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T WorldToScreenPoint_1(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToScreenPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T WorldToViewportPoint_1(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToViewportPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ScreenToWorldPoint_1(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenToWorldPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ScreenToViewportPoint(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenToViewportPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Ray */
		template <typename T = BNM::Structures::Unity::Ray> T ScreenPointToRay(BNM::Structures::Unity::Vector2 pos, int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToRay", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, eye);
		}
		/* @brief Orig Type: UnityEngine.Ray */
		template <typename T = BNM::Structures::Unity::Ray> T ScreenPointToRay_1(BNM::Structures::Unity::Vector3 pos, int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToRay", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, eye);
		}
		/* @brief Orig Type: UnityEngine.Ray */
		template <typename T = BNM::Structures::Unity::Ray> T ScreenPointToRay_2(BNM::Structures::Unity::Vector3 pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToRay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateFrustumCornersInternal(BNM::Structures::Unity::Rect viewport, float z, int eye, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outCorners) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateFrustumCornersInternal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](viewport, z, eye, outCorners);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateFrustumCorners(BNM::Structures::Unity::Rect viewport, float z, int eye, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outCorners) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateFrustumCorners", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](viewport, z, eye, outCorners);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = UnityEngine::Camera*> static T get_main() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Camera::get_main");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = UnityEngine::Camera*> static T get_current() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Camera::get_current");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_stereoEnabled() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_stereoEnabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.StereoTargetEyeMask */
		template <typename T = int> T get_stereoTargetEye() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::get_stereoTargetEye");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_stereoTargetEye(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Camera::set_stereoTargetEye");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStereoProjectionMatrix(int eye) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStereoProjectionMatrix", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eye);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAllCamerasCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Camera::GetAllCamerasCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAllCamerasImpl(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** cam) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("UnityEngine::Camera::GetAllCamerasImpl");
			return (T)__bnm__method__(cam);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_allCamerasCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allCamerasCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetAllCameras(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* cameras) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllCameras", 1);
			return __bnm__method__(cameras);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Render() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::Render");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FireOnPreCull(UnityEngine::Camera* cam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireOnPreCull", 1);
			return __bnm__method__(cam);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FireOnPreRender(UnityEngine::Camera* cam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireOnPreRender", 1);
			return __bnm__method__(cam);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FireOnPostRender(UnityEngine::Camera* cam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireOnPostRender", 1);
			return __bnm__method__(cam);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_backgroundColor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::get_backgroundColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_backgroundColor_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::set_backgroundColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rect_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Camera::set_rect_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_pixelRect_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::get_pixelRect_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_worldToCameraMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::get_worldToCameraMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_projectionMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::get_projectionMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WorldToScreenPoint_Injected(BNM::IL2CPP::Il2CppObject* position, int eye, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::WorldToScreenPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, eye, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WorldToViewportPoint_Injected(BNM::IL2CPP::Il2CppObject* position, int eye, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::WorldToViewportPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, eye, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScreenToWorldPoint_Injected(BNM::IL2CPP::Il2CppObject* position, int eye, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::ScreenToWorldPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, eye, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScreenToViewportPoint_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::ScreenToViewportPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScreenPointToRay_Injected(BNM::IL2CPP::Il2CppObject* pos, int eye, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::ScreenPointToRay_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, pos, eye, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateFrustumCornersInternal_Injected(BNM::IL2CPP::Il2CppObject* viewport, float z, int eye, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** outCorners) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("UnityEngine::Camera::CalculateFrustumCornersInternal_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, viewport, z, eye, outCorners);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetStereoProjectionMatrix_Injected(int eye, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Camera::GetStereoProjectionMatrix_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, eye, ret);
		}
		
	};
}
