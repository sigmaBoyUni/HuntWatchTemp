#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRInput : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRInput", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRInput */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T SetActionManifestPath(BNM::Structures::Mono::String* pchActionManifestPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActionManifestPath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchActionManifestPath);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetActionSetHandle(BNM::Structures::Mono::String* pchActionSetName, BNM::IL2CPP::Il2CppObject* pHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionSetHandle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchActionSetName, pHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetActionHandle(BNM::Structures::Mono::String* pchActionName, BNM::IL2CPP::Il2CppObject* pHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionHandle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchActionName, pHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetInputSourceHandle(BNM::Structures::Mono::String* pchInputSourcePath, BNM::IL2CPP::Il2CppObject* pHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInputSourceHandle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchInputSourcePath, pHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T UpdateActionState(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pSets, BNM::Types::uint unSizeOfVRSelectedActionSet_t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateActionState", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSets, unSizeOfVRSelectedActionSet_t);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetDigitalActionData(BNM::Types::ulong action, BNM::IL2CPP::Il2CppObject* pActionData, BNM::Types::uint unActionDataSize, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDigitalActionData", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, pActionData, unActionDataSize, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetAnalogActionData(BNM::Types::ulong action, BNM::IL2CPP::Il2CppObject* pActionData, BNM::Types::uint unActionDataSize, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAnalogActionData", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, pActionData, unActionDataSize, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetPoseActionData(BNM::Types::ulong action, int eOrigin, float fPredictedSecondsFromNow, BNM::IL2CPP::Il2CppObject* pActionData, BNM::Types::uint unActionDataSize, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoseActionData", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eOrigin, fPredictedSecondsFromNow, pActionData, unActionDataSize, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetSkeletalActionData(BNM::Types::ulong action, BNM::IL2CPP::Il2CppObject* pActionData, BNM::Types::uint unActionDataSize, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletalActionData", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, pActionData, unActionDataSize, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetSkeletalBoneData(BNM::Types::ulong action, int eTransformSpace, int eMotionRange, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTransformArray, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletalBoneData", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eTransformSpace, eMotionRange, pTransformArray, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetSkeletalBoneDataCompressed(BNM::Types::ulong action, int eTransformSpace, int eMotionRange, BNM::Types::nuint pvCompressedData, BNM::Types::uint unCompressedSize, BNM::IL2CPP::Il2CppObject* punRequiredCompressedSize, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletalBoneDataCompressed", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eTransformSpace, eMotionRange, pvCompressedData, unCompressedSize, punRequiredCompressedSize, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T DecompressSkeletalBoneData(BNM::Types::nuint pvCompressedBuffer, BNM::Types::uint unCompressedBufferSize, int peTransformSpace, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTransformArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecompressSkeletalBoneData", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pvCompressedBuffer, unCompressedBufferSize, peTransformSpace, pTransformArray);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T TriggerHapticVibrationAction(BNM::Types::ulong action, float fStartSecondsFromNow, float fDurationSeconds, float fFrequency, float fAmplitude, BNM::Types::ulong ulRestrictToDevice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerHapticVibrationAction", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, fStartSecondsFromNow, fDurationSeconds, fFrequency, fAmplitude, ulRestrictToDevice);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetActionOrigins(BNM::Types::ulong actionSetHandle, BNM::Types::ulong digitalActionHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* originsOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActionOrigins", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionSetHandle, digitalActionHandle, originsOut);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetOriginLocalizedName(BNM::Types::ulong origin, BNM::IL2CPP::Il2CppObject* pchNameArray, BNM::Types::uint unNameArraySize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOriginLocalizedName", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, pchNameArray, unNameArraySize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T GetOriginTrackedDeviceInfo(BNM::Types::ulong origin, BNM::IL2CPP::Il2CppObject* pOriginInfo, BNM::Types::uint unOriginInfoSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOriginTrackedDeviceInfo", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, pOriginInfo, unOriginInfoSize);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T ShowActionOrigins(BNM::Types::ulong actionSetHandle, BNM::Types::ulong ulActionHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowActionOrigins", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionSetHandle, ulActionHandle);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRInputError */
			template <typename T = int> T ShowBindingsForActionSet(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pSets, BNM::Types::uint unSizeOfVRSelectedActionSet_t, BNM::Types::ulong originToHighlight) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowBindingsForActionSet", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pSets, unSizeOfVRSelectedActionSet_t, originToHighlight);
			}
			
		};
	}
}
