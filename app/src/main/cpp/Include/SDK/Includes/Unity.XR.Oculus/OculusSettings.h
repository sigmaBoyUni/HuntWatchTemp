#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class OculusSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "OculusSettings", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: Unity.XR.Oculus.OculusSettings/StereoRenderingModeDesktop */
				template <typename T = int> T m_StereoRenderingModeDesktop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StereoRenderingModeDesktop");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.Oculus.OculusSettings/StereoRenderingModeDesktop */
				void set_m_StereoRenderingModeDesktop(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StereoRenderingModeDesktop");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.XR.Oculus.OculusSettings/StereoRenderingModeAndroid */
				template <typename T = int> T m_StereoRenderingModeAndroid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StereoRenderingModeAndroid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.Oculus.OculusSettings/StereoRenderingModeAndroid */
				void set_m_StereoRenderingModeAndroid(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StereoRenderingModeAndroid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SharedDepthBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SharedDepthBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SharedDepthBuffer(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SharedDepthBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DepthSubmission() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DepthSubmission");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DepthSubmission(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DepthSubmission");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DashSupport() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DashSupport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_DashSupport(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DashSupport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LowOverheadMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LowOverheadMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_LowOverheadMode(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LowOverheadMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OptimizeBufferDiscards() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptimizeBufferDiscards");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_OptimizeBufferDiscards(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("OptimizeBufferDiscards");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PhaseSync() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PhaseSync");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_PhaseSync(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PhaseSync");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SymmetricProjection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SymmetricProjection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SymmetricProjection(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SymmetricProjection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SubsampledLayout() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SubsampledLayout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SubsampledLayout(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SubsampledLayout");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.XR.Oculus.OculusSettings/FoveationMethod */
				template <typename T = int> T FoveatedRenderingMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FoveatedRenderingMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.Oculus.OculusSettings/FoveationMethod */
				void set_FoveatedRenderingMethod(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FoveatedRenderingMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LateLatching() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LateLatching");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_LateLatching(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LateLatching");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LateLatchingDebug() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LateLatchingDebug");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_LateLatchingDebug(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LateLatchingDebug");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EnableTrackingOriginStageMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableTrackingOriginStageMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_EnableTrackingOriginStageMode(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableTrackingOriginStageMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SpaceWarp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpaceWarp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_SpaceWarp(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SpaceWarp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TargetQuest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetQuest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_TargetQuest(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TargetQuest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TargetQuest2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetQuest2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_TargetQuest2(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TargetQuest2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TargetQuestPro() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetQuestPro");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_TargetQuestPro(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TargetQuestPro");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SystemSplashScreen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SystemSplashScreen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				void set_SystemSplashScreen(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("SystemSplashScreen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.XR.Oculus.OculusSettings */
				template <typename T = Unity::XR::Oculus::OculusSettings*> static T s_Settings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Settings");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.Oculus.OculusSettings */
				static void set_s_Settings(Unity::XR::Oculus::OculusSettings* value) {
					static BNM::Field<Unity::XR::Oculus::OculusSettings*> __bnm__field__ = StaticClass().GetField("s_Settings");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T GetStereoRenderingMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStereoRenderingMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
