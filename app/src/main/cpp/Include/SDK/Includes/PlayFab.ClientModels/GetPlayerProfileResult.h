#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetPlayerProfileResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetPlayerProfileResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.ClientModels.PlayerProfileModel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PlayerProfile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ClientModels.PlayerProfileModel */
			void set_PlayerProfile(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PlayerProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
