#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class StatisticsVisibilityToPlayers : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "StatisticsVisibilityToPlayers", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowNumberOfPlayersMatching() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowNumberOfPlayersMatching");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowNumberOfPlayersMatching(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowNumberOfPlayersMatching");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowTimeToMatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowTimeToMatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowTimeToMatch(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowTimeToMatch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
