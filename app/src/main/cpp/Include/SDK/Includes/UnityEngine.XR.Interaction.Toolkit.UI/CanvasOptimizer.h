#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class CanvasOptimizer : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "CanvasOptimizer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_RayPositionIgnoreAngle() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayPositionIgnoreAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_RayPositionIgnoreAngle(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RayPositionIgnoreAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_RayFacingIgnoreAngle() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayFacingIgnoreAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_RayFacingIgnoreAngle(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RayFacingIgnoreAngle");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_RayPositionIgnoreDistance() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayPositionIgnoreDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_RayPositionIgnoreDistance(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RayPositionIgnoreDistance");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CullingCamera() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CullingCamera");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Camera */
						void set_m_CullingCamera(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CullingCamera");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CullingCameraTransform() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CullingCameraTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Transform */
						void set_m_CullingCameraTransform(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CullingCameraTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.UI.CanvasTracker,UnityEngine.XR.Interaction.Toolkit.UI.CanvasOptimizer/CanvasState> */
						template <typename T = void* /*GENERICTYPE*/> T m_CanvasTrackers() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasTrackers");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.UI.CanvasTracker,UnityEngine.XR.Interaction.Toolkit.UI.CanvasOptimizer/CanvasState> */
						void set_m_CanvasTrackers(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CanvasTrackers");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_rayPositionIgnoreAngle() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayPositionIgnoreAngle", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rayPositionIgnoreAngle(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayPositionIgnoreAngle", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_rayFacingIgnoreAngle() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayFacingIgnoreAngle", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rayFacingIgnoreAngle(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayFacingIgnoreAngle", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_rayPositionIgnoreDistance() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayPositionIgnoreDistance", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rayPositionIgnoreDistance(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayPositionIgnoreDistance", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Update() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCanvas", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnregisterCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCanvas", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.CanvasTracker */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T InitializeCanvasTracking(BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeCanvasTracking", 1);
							return __bnm__method__(target);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T CheckForNestedCanvasChanges() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForNestedCanvasChanges", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T CheckForOutOfViewCanvases() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForOutOfViewCanvases", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T FindCullingCamera() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCullingCamera", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
