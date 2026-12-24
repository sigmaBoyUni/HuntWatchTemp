#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRApplications : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRApplications", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRApplications */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRApplications */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T AddApplicationManifest(BNM::Structures::Mono::String* pchApplicationManifestFullPath, bool bTemporary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddApplicationManifest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchApplicationManifestFullPath, bTemporary);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T RemoveApplicationManifest(BNM::Structures::Mono::String* pchApplicationManifestFullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveApplicationManifest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchApplicationManifestFullPath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsApplicationInstalled(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsApplicationInstalled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetApplicationCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T GetApplicationKeyByIndex(BNM::Types::uint unApplicationIndex, BNM::IL2CPP::Il2CppObject* pchAppKeyBuffer, BNM::Types::uint unAppKeyBufferLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationKeyByIndex", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unApplicationIndex, pchAppKeyBuffer, unAppKeyBufferLen);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T GetApplicationKeyByProcessId(BNM::Types::uint unProcessId, BNM::IL2CPP::Il2CppObject* pchAppKeyBuffer, BNM::Types::uint unAppKeyBufferLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationKeyByProcessId", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unProcessId, pchAppKeyBuffer, unAppKeyBufferLen);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T LaunchApplication(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchApplication", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T LaunchTemplateApplication(BNM::Structures::Mono::String* pchTemplateAppKey, BNM::Structures::Mono::String* pchNewAppKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pKeys) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchTemplateApplication", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchTemplateAppKey, pchNewAppKey, pKeys);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T LaunchApplicationFromMimeType(BNM::Structures::Mono::String* pchMimeType, BNM::Structures::Mono::String* pchArgs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchApplicationFromMimeType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchMimeType, pchArgs);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T LaunchDashboardOverlay(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchDashboardOverlay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CancelApplicationLaunch(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelApplicationLaunch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T IdentifyApplication(BNM::Types::uint unProcessId, BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IdentifyApplication", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unProcessId, pchAppKey);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetApplicationProcessId(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationProcessId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetApplicationsErrorNameFromEnum(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationsErrorNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetApplicationPropertyString(BNM::Structures::Mono::String* pchAppKey, int eProperty, BNM::IL2CPP::Il2CppObject* pchPropertyValueBuffer, BNM::Types::uint unPropertyValueBufferLen, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationPropertyString", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, eProperty, pchPropertyValueBuffer, unPropertyValueBufferLen, peError);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetApplicationPropertyBool(BNM::Structures::Mono::String* pchAppKey, int eProperty, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationPropertyBool", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, eProperty, peError);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T GetApplicationPropertyUint64(BNM::Structures::Mono::String* pchAppKey, int eProperty, int peError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationPropertyUint64", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, eProperty, peError);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T SetApplicationAutoLaunch(BNM::Structures::Mono::String* pchAppKey, bool bAutoLaunch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetApplicationAutoLaunch", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, bAutoLaunch);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetApplicationAutoLaunch(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationAutoLaunch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T SetDefaultApplicationForMimeType(BNM::Structures::Mono::String* pchAppKey, BNM::Structures::Mono::String* pchMimeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultApplicationForMimeType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, pchMimeType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetDefaultApplicationForMimeType(BNM::Structures::Mono::String* pchMimeType, BNM::IL2CPP::Il2CppObject* pchAppKeyBuffer, BNM::Types::uint unAppKeyBufferLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultApplicationForMimeType", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchMimeType, pchAppKeyBuffer, unAppKeyBufferLen);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetApplicationSupportedMimeTypes(BNM::Structures::Mono::String* pchAppKey, BNM::IL2CPP::Il2CppObject* pchMimeTypesBuffer, BNM::Types::uint unMimeTypesBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationSupportedMimeTypes", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, pchMimeTypesBuffer, unMimeTypesBuffer);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetApplicationsThatSupportMimeType(BNM::Structures::Mono::String* pchMimeType, BNM::IL2CPP::Il2CppObject* pchAppKeysThatSupportBuffer, BNM::Types::uint unAppKeysThatSupportBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationsThatSupportMimeType", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchMimeType, pchAppKeysThatSupportBuffer, unAppKeysThatSupportBuffer);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetApplicationLaunchArguments(BNM::Types::uint unHandle, BNM::IL2CPP::Il2CppObject* pchArgs, BNM::Types::uint unArgs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationLaunchArguments", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, pchArgs, unArgs);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T GetStartingApplication(BNM::IL2CPP::Il2CppObject* pchAppKeyBuffer, BNM::Types::uint unAppKeyBufferLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStartingApplication", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKeyBuffer, unAppKeyBufferLen);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationTransitionState */
			template <typename T = int> T GetTransitionState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransitionState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T PerformApplicationPrelaunchCheck(BNM::Structures::Mono::String* pchAppKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformApplicationPrelaunchCheck", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetApplicationsTransitionStateNameFromEnum(int state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetApplicationsTransitionStateNameFromEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsQuitUserPromptRequested() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsQuitUserPromptRequested", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
			template <typename T = int> T LaunchInternalProcess(BNM::Structures::Mono::String* pchBinaryPath, BNM::Structures::Mono::String* pchArguments, BNM::Structures::Mono::String* pchWorkingDirectory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchInternalProcess", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchBinaryPath, pchArguments, pchWorkingDirectory);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetCurrentSceneProcessId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentSceneProcessId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
