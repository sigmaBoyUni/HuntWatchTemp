#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ProfilesModels {
		class GetTitlePlayersFromMasterPlayerAccountIdsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ProfilesModels", "GetTitlePlayersFromMasterPlayerAccountIdsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T TitleId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TitleId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_TitleId(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TitleId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.ProfilesModels.EntityKey> */
			template <typename T = void* /*GENERICTYPE*/> T TitlePlayerAccounts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TitlePlayerAccounts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.ProfilesModels.EntityKey> */
			void set_TitlePlayerAccounts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TitlePlayerAccounts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
