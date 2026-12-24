#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetAccountInfoResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetAccountInfoResult", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.ClientModels.UserAccountInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AccountInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AccountInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ClientModels.UserAccountInfo */
			void set_AccountInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AccountInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
