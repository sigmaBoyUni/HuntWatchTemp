#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class MatchmakingQueueTeam : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "MatchmakingQueueTeam", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T MaxTeamSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxTeamSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_MaxTeamSize(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("MaxTeamSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T MinTeamSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinTeamSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_MinTeamSize(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("MinTeamSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
