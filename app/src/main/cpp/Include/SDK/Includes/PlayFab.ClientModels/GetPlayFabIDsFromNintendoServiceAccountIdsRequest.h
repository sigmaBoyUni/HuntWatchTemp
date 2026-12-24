#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetPlayFabIDsFromNintendoServiceAccountIdsRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetPlayFabIDsFromNintendoServiceAccountIdsRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T NintendoAccountIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NintendoAccountIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_NintendoAccountIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("NintendoAccountIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
