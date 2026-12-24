#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class GetLobbyResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "GetLobbyResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.MultiplayerModels.Lobby */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Lobby() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lobby");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.Lobby */
			void set_Lobby(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Lobby");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
