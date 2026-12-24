#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class CreateBuildWithManagedContainerRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "CreateBuildWithManagedContainerRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T AreAssetsReadonly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AreAssetsReadonly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set_AreAssetsReadonly(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AreAssetsReadonly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BuildName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BuildName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_BuildName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BuildName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.ContainerFlavor> */
			template <typename T = void* /*GENERICTYPE*/> T ContainerFlavor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContainerFlavor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.ContainerFlavor> */
			void set_ContainerFlavor(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ContainerFlavor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T CustomTags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_CustomTags(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CustomTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.AssetReferenceParams> */
			template <typename T = void* /*GENERICTYPE*/> T GameAssetReferences() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameAssetReferences");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.AssetReferenceParams> */
			void set_GameAssetReferences(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GameAssetReferences");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.GameCertificateReferenceParams> */
			template <typename T = void* /*GENERICTYPE*/> T GameCertificateReferences() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameCertificateReferences");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.GameCertificateReferenceParams> */
			void set_GameCertificateReferences(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GameCertificateReferences");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GameWorkingDirectory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameWorkingDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_GameWorkingDirectory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GameWorkingDirectory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.InstrumentationConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InstrumentationConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstrumentationConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.InstrumentationConfiguration */
			void set_InstrumentationConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstrumentationConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T Metadata() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Metadata");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_Metadata(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Metadata");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.MonitoringApplicationConfigurationParams */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MonitoringApplicationConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MonitoringApplicationConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.MonitoringApplicationConfigurationParams */
			void set_MonitoringApplicationConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MonitoringApplicationConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T MultiplayerServerCountPerVm() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MultiplayerServerCountPerVm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_MultiplayerServerCountPerVm(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MultiplayerServerCountPerVm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.Port> */
			template <typename T = void* /*GENERICTYPE*/> T Ports() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ports");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.Port> */
			void set_Ports(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Ports");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.BuildRegionParams> */
			template <typename T = void* /*GENERICTYPE*/> T RegionConfigurations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RegionConfigurations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.BuildRegionParams> */
			void set_RegionConfigurations(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RegionConfigurations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.ServerResourceConstraintParams */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ServerResourceConstraints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerResourceConstraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.ServerResourceConstraintParams */
			void set_ServerResourceConstraints(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ServerResourceConstraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T StartMultiplayerServerCommand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StartMultiplayerServerCommand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_StartMultiplayerServerCommand(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("StartMultiplayerServerCommand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.AzureVmSize> */
			template <typename T = void* /*GENERICTYPE*/> T VmSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VmSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.AzureVmSize> */
			void set_VmSize(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("VmSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.VmStartupScriptParams */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T VmStartupScriptConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VmStartupScriptConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.VmStartupScriptParams */
			void set_VmStartupScriptConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VmStartupScriptConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.WindowsCrashDumpConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WindowsCrashDumpConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowsCrashDumpConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.WindowsCrashDumpConfiguration */
			void set_WindowsCrashDumpConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WindowsCrashDumpConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
