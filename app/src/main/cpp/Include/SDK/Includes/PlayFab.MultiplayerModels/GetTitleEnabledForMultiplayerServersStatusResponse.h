#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class GetTitleEnabledForMultiplayerServersStatusResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "GetTitleEnabledForMultiplayerServersStatusResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.TitleMultiplayerServerEnabledStatus> */
			template <typename T = void* /*GENERICTYPE*/> T Status() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.TitleMultiplayerServerEnabledStatus> */
			void set_Status(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Status");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
