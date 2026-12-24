#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetPlayFabIDsFromFacebookInstantGamesIdsResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetPlayFabIDsFromFacebookInstantGamesIdsResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.ClientModels.FacebookInstantGamesPlayFabIdPair> */
			template <typename T = void* /*GENERICTYPE*/> T Data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.ClientModels.FacebookInstantGamesPlayFabIdPair> */
			void set_Data(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
