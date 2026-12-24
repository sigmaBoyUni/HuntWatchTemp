#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class VmStartupScriptConfiguration : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "VmStartupScriptConfiguration", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.VmStartupScriptPortRequest> */
			template <typename T = void* /*GENERICTYPE*/> T PortRequests() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PortRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.MultiplayerModels.VmStartupScriptPortRequest> */
			void set_PortRequests(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PortRequests");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.AssetReference */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T VmStartupScriptAssetReference() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VmStartupScriptAssetReference");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.AssetReference */
			void set_VmStartupScriptAssetReference(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VmStartupScriptAssetReference");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
