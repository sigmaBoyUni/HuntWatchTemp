#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRChaperoneSetup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRChaperoneSetup", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRChaperoneSetup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRChaperoneSetup */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CommitWorkingCopy(int configFile) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommitWorkingCopy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configFile);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RevertWorkingCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RevertWorkingCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetWorkingPlayAreaSize(BNM::IL2CPP::Il2CppObject* pSizeX, BNM::IL2CPP::Il2CppObject* pSizeZ) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorkingPlayAreaSize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSizeX, pSizeZ);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetWorkingPlayAreaRect(BNM::IL2CPP::Il2CppObject* rect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorkingPlayAreaRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetWorkingCollisionBoundsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pQuadsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorkingCollisionBoundsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pQuadsBuffer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetLiveCollisionBoundsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pQuadsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLiveCollisionBoundsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pQuadsBuffer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetWorkingSeatedZeroPoseToRawTrackingPose(BNM::IL2CPP::Il2CppObject* pmatSeatedZeroPoseToRawTrackingPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorkingSeatedZeroPoseToRawTrackingPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatSeatedZeroPoseToRawTrackingPose);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetWorkingStandingZeroPoseToRawTrackingPose(BNM::IL2CPP::Il2CppObject* pmatStandingZeroPoseToRawTrackingPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorkingStandingZeroPoseToRawTrackingPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatStandingZeroPoseToRawTrackingPose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWorkingPlayAreaSize(float sizeX, float sizeZ) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorkingPlayAreaSize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sizeX, sizeZ);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWorkingCollisionBoundsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pQuadsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorkingCollisionBoundsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pQuadsBuffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWorkingSeatedZeroPoseToRawTrackingPose(BNM::IL2CPP::Il2CppObject* pMatSeatedZeroPoseToRawTrackingPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorkingSeatedZeroPoseToRawTrackingPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pMatSeatedZeroPoseToRawTrackingPose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWorkingStandingZeroPoseToRawTrackingPose(BNM::IL2CPP::Il2CppObject* pMatStandingZeroPoseToRawTrackingPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorkingStandingZeroPoseToRawTrackingPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pMatStandingZeroPoseToRawTrackingPose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReloadFromDisk(int configFile) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadFromDisk", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configFile);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetLiveSeatedZeroPoseToRawTrackingPose(BNM::IL2CPP::Il2CppObject* pmatSeatedZeroPoseToRawTrackingPose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLiveSeatedZeroPoseToRawTrackingPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatSeatedZeroPoseToRawTrackingPose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWorkingCollisionBoundsTagsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTagsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorkingCollisionBoundsTagsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTagsBuffer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetLiveCollisionBoundsTagsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pTagsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLiveCollisionBoundsTagsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTagsBuffer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetWorkingPhysicalBoundsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pQuadsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWorkingPhysicalBoundsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pQuadsBuffer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetLivePhysicalBoundsInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pQuadsBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLivePhysicalBoundsInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pQuadsBuffer);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExportLiveToBuffer(BNM::IL2CPP::Il2CppObject* pBuffer, BNM::IL2CPP::Il2CppObject* pnBufferLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportLiveToBuffer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pBuffer, pnBufferLength);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ImportFromBufferToWorking(BNM::Structures::Mono::String* pBuffer, BNM::Types::uint nImportFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportFromBufferToWorking", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pBuffer, nImportFlags);
			}
			
		};
	}
}
