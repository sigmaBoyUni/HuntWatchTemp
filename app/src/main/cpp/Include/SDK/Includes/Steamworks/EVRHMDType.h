#pragma once
#include <BNMIncludes.hpp>

#undef k_eEVRHMDType_None
#undef k_eEVRHMDType_Unknown
#undef k_eEVRHMDType_HTC_Dev
#undef k_eEVRHMDType_HTC_VivePre
#undef k_eEVRHMDType_HTC_Vive
#undef k_eEVRHMDType_HTC_VivePro
#undef k_eEVRHMDType_HTC_ViveCosmos
#undef k_eEVRHMDType_HTC_Unknown
#undef k_eEVRHMDType_Oculus_DK1
#undef k_eEVRHMDType_Oculus_DK2
#undef k_eEVRHMDType_Oculus_Rift
#undef k_eEVRHMDType_Oculus_RiftS
#undef k_eEVRHMDType_Oculus_Quest
#undef k_eEVRHMDType_Oculus_Unknown
#undef k_eEVRHMDType_Acer_Unknown
#undef k_eEVRHMDType_Acer_WindowsMR
#undef k_eEVRHMDType_Dell_Unknown
#undef k_eEVRHMDType_Dell_Visor
#undef k_eEVRHMDType_Lenovo_Unknown
#undef k_eEVRHMDType_Lenovo_Explorer
#undef k_eEVRHMDType_HP_Unknown
#undef k_eEVRHMDType_HP_WindowsMR
#undef k_eEVRHMDType_HP_Reverb
#undef k_eEVRHMDType_Samsung_Unknown
#undef k_eEVRHMDType_Samsung_Odyssey
#undef k_eEVRHMDType_Unannounced_Unknown
#undef k_eEVRHMDType_Unannounced_WindowsMR
#undef k_eEVRHMDType_vridge
#undef k_eEVRHMDType_Huawei_Unknown
#undef k_eEVRHMDType_Huawei_VR2
#undef k_eEVRHMDType_Huawei_EndOfRange
#undef k_eEVRHmdType_Valve_Unknown
#undef k_eEVRHmdType_Valve_Index
namespace Steamworks {
	enum class EVRHMDType : int
	{
		k_eEVRHMDType_None = -1,
		k_eEVRHMDType_Unknown = 0,
		k_eEVRHMDType_HTC_Dev = 1,
		k_eEVRHMDType_HTC_VivePre = 2,
		k_eEVRHMDType_HTC_Vive = 3,
		k_eEVRHMDType_HTC_VivePro = 4,
		k_eEVRHMDType_HTC_ViveCosmos = 5,
		k_eEVRHMDType_HTC_Unknown = 20,
		k_eEVRHMDType_Oculus_DK1 = 21,
		k_eEVRHMDType_Oculus_DK2 = 22,
		k_eEVRHMDType_Oculus_Rift = 23,
		k_eEVRHMDType_Oculus_RiftS = 24,
		k_eEVRHMDType_Oculus_Quest = 25,
		k_eEVRHMDType_Oculus_Unknown = 40,
		k_eEVRHMDType_Acer_Unknown = 50,
		k_eEVRHMDType_Acer_WindowsMR = 51,
		k_eEVRHMDType_Dell_Unknown = 60,
		k_eEVRHMDType_Dell_Visor = 61,
		k_eEVRHMDType_Lenovo_Unknown = 70,
		k_eEVRHMDType_Lenovo_Explorer = 71,
		k_eEVRHMDType_HP_Unknown = 80,
		k_eEVRHMDType_HP_WindowsMR = 81,
		k_eEVRHMDType_HP_Reverb = 82,
		k_eEVRHMDType_Samsung_Unknown = 90,
		k_eEVRHMDType_Samsung_Odyssey = 91,
		k_eEVRHMDType_Unannounced_Unknown = 100,
		k_eEVRHMDType_Unannounced_WindowsMR = 101,
		k_eEVRHMDType_vridge = 110,
		k_eEVRHMDType_Huawei_Unknown = 120,
		k_eEVRHMDType_Huawei_VR2 = 121,
		k_eEVRHMDType_Huawei_EndOfRange = 129,
		k_eEVRHmdType_Valve_Unknown = 130,
		k_eEVRHmdType_Valve_Index = 131
	};
}
