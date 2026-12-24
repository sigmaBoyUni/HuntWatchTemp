#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class COpenVRContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "COpenVRContext", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVR.OpenVR.CVRSystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRSystem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRSystem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRSystem */
		void set_m_pVRSystem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRSystem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRChaperone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRChaperone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRChaperone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRChaperone */
		void set_m_pVRChaperone(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRChaperone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRChaperoneSetup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRChaperoneSetup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRChaperoneSetup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRChaperoneSetup */
		void set_m_pVRChaperoneSetup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRChaperoneSetup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRCompositor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRCompositor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRCompositor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRCompositor */
		void set_m_pVRCompositor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRCompositor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVROverlay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVROverlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVROverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVROverlay */
		void set_m_pVROverlay(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVROverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRRenderModels */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRRenderModels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRRenderModels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRRenderModels */
		void set_m_pVRRenderModels(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRRenderModels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRExtendedDisplay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRExtendedDisplay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRExtendedDisplay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRExtendedDisplay */
		void set_m_pVRExtendedDisplay(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRExtendedDisplay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRSettings */
		void set_m_pVRSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRApplications */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRApplications() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRApplications");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRApplications */
		void set_m_pVRApplications(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRApplications");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRScreenshots */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRScreenshots() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRScreenshots");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRScreenshots */
		void set_m_pVRScreenshots(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRScreenshots");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRTrackedCamera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRTrackedCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRTrackedCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRTrackedCamera */
		void set_m_pVRTrackedCamera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRTrackedCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRInput */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRInput() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRInput");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRInput */
		void set_m_pVRInput(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRInput");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVR.OpenVR.CVRSpatialAnchors */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pVRSpatialAnchors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pVRSpatialAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVR.OpenVR.CVRSpatialAnchors */
		void set_m_pVRSpatialAnchors(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pVRSpatialAnchors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckClear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckClear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRSystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRSystem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRSystem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRChaperone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRChaperone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRChaperone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRChaperoneSetup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRChaperoneSetup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRChaperoneSetup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRCompositor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRCompositor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRCompositor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVROverlay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VROverlay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VROverlay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRRenderModels */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRRenderModels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRRenderModels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRExtendedDisplay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRExtendedDisplay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRExtendedDisplay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRSettings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRApplications */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRApplications() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRApplications", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRScreenshots */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRScreenshots() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRScreenshots", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRTrackedCamera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRTrackedCamera() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRTrackedCamera", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRInput */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRInput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRInput", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVR.OpenVR.CVRSpatialAnchors */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VRSpatialAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VRSpatialAnchors", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
