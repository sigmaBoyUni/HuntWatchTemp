#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRChaperone : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRChaperone", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRChaperone */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRChaperone */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.ChaperoneCalibrationState */
			template <typename T = int> T GetCalibrationState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCalibrationState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPlayAreaSize(BNM::IL2CPP::Il2CppObject* pSizeX, BNM::IL2CPP::Il2CppObject* pSizeZ) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayAreaSize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSizeX, pSizeZ);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPlayAreaRect(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayAreaRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReloadInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSceneColor(BNM::IL2CPP::Il2CppObject* color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSceneColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetBoundsColor(BNM::IL2CPP::Il2CppObject* pOutputColorArray, int nNumOutputColors, float flCollisionBoundsFadeDistance, BNM::IL2CPP::Il2CppObject* pOutputCameraColor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundsColor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutputColorArray, nNumOutputColors, flCollisionBoundsFadeDistance, pOutputCameraColor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AreBoundsVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreBoundsVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceBoundsVisible(bool bForce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceBoundsVisible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bForce);
			}
			
		};
	}
}
